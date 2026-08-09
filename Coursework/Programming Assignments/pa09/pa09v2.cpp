/**
 @file pa09.cpp
 @author Carl Erick Tipdas
 @date December 11, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program processes a PPM3 image by negating its colors and flipping
 it horizontally, saving the modified image to a new file.
 @note Time taken to develop, write, test and debug solution: 9 hours, 18 mins.
*/

#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

// Represents a single pixel in an image
struct pixel_t {
    unsigned char red;    // Red component of the pixel
    unsigned char green;  // Green component of the pixel
    unsigned char blue;   // Blue component of the pixel
};

// Represents an image with pixel data
struct image_t {
    static const unsigned short MAX_DIMENSION = 1024;  // Maximum allowed dimension for width/height
    unsigned short width;      // Width of the image
    unsigned short height;     // Height of the image
    unsigned short max_color;  // Maximum color value for the image
    pixel_t data[MAX_DIMENSION][MAX_DIMENSION];  // Pixel data stored in a 2D array
};

// Declare function prototypes
void read_pixel(ifstream &infile, pixel_t &pixel);
void write_pixel(ofstream &outfile, const pixel_t &pixel);
void negate_pixel(pixel_t &pixel);
void flop_image(image_t &image);
void read_image(ifstream &infile, image_t &image, bool &success);
void write_image(ofstream &outfile, const image_t &image, bool &success);

/**
 * @brief Extracts pixel data from a file stream.
 * @param infile The input stream to read the pixel data from.
 * @param pixel The pixel structure where the RGB values will be stored.
 */
void read_pixel(ifstream &infile, pixel_t &pixel) {
    if (!infile.good()) {
        cerr << "Error: Unable to read from input file stream." << endl;
        return;
    }

    int r, g, b; // Temporary variables to read integer RGB values
    infile >> r >> g >> b;
    pixel.red = static_cast<unsigned char>(r);    // Assign red value
    pixel.green = static_cast<unsigned char>(g);  // Assign green value
    pixel.blue = static_cast<unsigned char>(b);   // Assign blue value
}

/**
 * @brief Outputs pixel data to a file stream.
 * @param outfile The output stream to write the pixel data to.
 * @param pixel The pixel containing RGB values to be written.
 */
void write_pixel(ofstream &outfile, const pixel_t &pixel) {
    if (!outfile.good()) {
        cerr << "Error: Unable to write to output file stream." << endl;
        return;
    }

    // Write the RGB values of the pixel to the output stream
    outfile << static_cast<int>(pixel.red) << " "
            << static_cast<int>(pixel.green) << " "
            << static_cast<int>(pixel.blue) << "\n";
}

/**
 * @brief Inverts the RGB values of a pixel.
 * Assumes RGB values are within the range [0, 255].
 * @param pixel The pixel whose RGB values will be inverted.
 */
void negate_pixel(pixel_t &pixel) {
    pixel.red = 255 - pixel.red;   // Invert red component
    pixel.green = 255 - pixel.green; // Invert green component
    pixel.blue = 255 - pixel.blue;  // Invert blue component
}

/**
 * @brief Flips the image horizontally along the vertical axis.
 * @param image The image structure containing pixel data to be flipped.
 */
void flop_image(image_t &image) {
    for (unsigned short y = 0; y < image.height; ++y) {  // Loop over rows
        for (unsigned short x = 0; x < image.width / 2; ++x) { // Loop over half the row
            pixel_t temp = image.data[y][x];  // Temporary variable to store pixel
            image.data[y][x] = image.data[y][image.width - x - 1];  // Swap left and right pixels
            image.data[y][image.width - x - 1] = temp;  // Complete the swap
        }
    }
}

/**
 * @brief Loads an image from a file stream into an image structure.
 * @param infile The input stream to read the image from.
 * @param image The image structure where the data will be stored.
 * @param success Indicates whether the operation completed successfully.
 */
void read_image(ifstream &infile, image_t &image, bool &success) {
    success = true;  // Flag to indicate success
    string line;     // Temporary variable to read lines

    // Read and validate the magic number
    getline(infile, line);
    if (line != "P3") {
        cerr << "Error: Unsupported magic number. Expected 'P3', got '" << line 
        << "'." << endl;
        success = false;
        return;
    }

    // Skip comments, ensuring we do not miss vital header info
    do {
        getline(infile, line);
        if (infile.fail()) {
            cerr << "Error: Failed to read header information." << endl;
            success = false;
            return;
        }
    } while (!line.empty() && line[0] == '#');

    // Parse image dimensions and max color value
    istringstream header_stream(line);  // Input stream to parse header
    header_stream >> image.width >> image.height;  // Read width and height
    if (header_stream.fail()) {
        cerr << "Error: Failed to parse image dimensions." << endl;
        success = false;
        return;
    }

    infile >> image.max_color;  // Read max color value
    if (infile.fail() || image.max_color <= 0) {
        cerr << "Error: Invalid max color value." << endl;
        success = false;
        return;
    }

    if (image.width > image_t::MAX_DIMENSION || image.height > image_t::MAX_DIMENSION) {
        cerr << "Error: Image dimensions exceed maximum allowed size." << endl;
        success = false;
        return;
    }

    // Read pixel data line by line
    for (unsigned short y = 0; y < image.height; ++y) {  // Loop over rows
        for (unsigned short x = 0; x < image.width; ++x) {  // Loop over columns
            read_pixel(infile, image.data[y][x]);  // Read pixel data
            if (infile.fail()) {
                cerr << "Error: Unexpected end of pixel data at row " << y
                     << " and column " << x << "." << endl;
                success = false;
                return;
            }
        }
    }
}

/**
 * @brief Outputs an image structure's data to a file stream.
 * @param outfile The output stream to write the image to.
 * @param image The image structure containing data to be written.
 * @param success Indicates whether the operation completed successfully.
 */
void write_image(ofstream &outfile, const image_t &image, bool &success) {
    success = true;  // Flag to indicate success
    if (!outfile.good()) {
        cerr << "Error: Unable to write to output file stream." << endl;
        success = false;
        return;
    }

    // Write image header to file
    outfile << "P3\n";
    outfile << "# Image processed successfully\n";
    outfile << image.width << " " << image.height << "\n";
    outfile << image.max_color << "\n";

    // Write pixel data to file
    for (unsigned short y = 0; y < image.height; ++y) {  // Loop over rows
        for (unsigned short x = 0; x < image.width; ++x) {  // Loop over columns
            write_pixel(outfile, image.data[y][x]);  // Write pixel data
            if (outfile.fail()) {
                cerr << "Error: Failed to write pixel at row " << y
                     << " and column " << x << "." << endl;
                success = false;
                return;
            }
        }
    }
}

/**
 * @brief Main function of the program.
 * This program processes a PPM3 image by negating its colors and flipping it
 * horizontally.
 * @param argc Argument count passed from the command line.
 * @param argv Argument vector containing command-line arguments.
 */
int main(int argc, char *argv[]) {
    // Check the command-line arguments
    if (argc != 3) {
        cerr << "Usage: " << argv[0] << " <input_file> <output_file>" << endl;
        return 1;
    }

    string input_filename = argv[1];  // Name of the input file
    string output_filename = argv[2];  // Name of the output file

    if (input_filename == output_filename) {
        cerr << "Error: Input and output filenames must differ." << endl;
        return 1;
    }

    // Attempt to open the input file
    ifstream infile(input_filename);  // Input file stream
    if (!infile.is_open()) {
        cerr << "Error: Failed to open input file: " << input_filename << endl;
        return 1;
    }

    // Attempt to open the output file
    ofstream outfile(output_filename);  // Output file stream
    if (!outfile.is_open()) {
        cerr << "Error: Failed to open output file: " << output_filename << endl;
        infile.close();
        return 1;
    }

    // Read the image into memory
    image_t image;  // Structure to hold the image
    bool success;  // Flag to indicate operation success
    read_image(infile, image, success);
    if (!success) {
        infile.close();
        outfile.close();
        return 1;
    }

    // Process the image by negating and flipping it
    for (unsigned short y = 0; y < image.height; ++y) {
        for (unsigned short x = 0; x < image.width; ++x) {
            negate_pixel(image.data[y][x]);
        }
    }

    flop_image(image);

    // Write the processed image to the output file
    write_image(outfile, image, success);
    if (!success) {
        infile.close();
        outfile.close();
        return 1;
    }

    cout << "The output file " << output_filename
         << " was successfully written." << endl;

    // Clean up by closing all file streams
    infile.close();
    outfile.close();

    return 0;
}