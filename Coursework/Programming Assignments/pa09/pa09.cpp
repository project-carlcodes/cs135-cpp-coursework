/**
 @author Carl Erick Tipdas
 @date December 11, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program processes a PPM3 image by negating its colors and flipping
 it horizontally, saving the modified image to a new file.
 @note Time taken to develop, write, test and debug solution: 7 hours, 18 mins.
*/

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

// Define the pixel structure
struct pixel_t {
    unsigned char red;
    unsigned char green;
    unsigned char blue;
};

// Define the image structure
struct image_t {
    static const unsigned short MAX_DIMENSION = 1024;
    unsigned short width;
    unsigned short height;
    unsigned short max_color;
    pixel_t data[MAX_DIMENSION][MAX_DIMENSION];
};

// Function prototypes
void read_pixel(ifstream &infile, pixel_t &pixel);
void write_pixel(ofstream &outfile, const pixel_t &pixel);
void negate_pixel(pixel_t &pixel);
void flop_image(image_t &image);
void read_image(ifstream &infile, image_t &image, bool &success);
void write_image(ofstream &outfile, const image_t &image, bool &success);

/**
 * @brief Reads a single pixel from the input file stream.
 * @param infile Input file stream to read from.
 * @param pixel The pixel_t object to store the read RGB values.
 */
void read_pixel(ifstream &infile, pixel_t &pixel) {
    int r, g, b;
    infile >> r >> g >> b;
    pixel.red = static_cast<unsigned char>(r);
    pixel.green = static_cast<unsigned char>(g);
    pixel.blue = static_cast<unsigned char>(b);
}

/**
 * @brief Writes a single pixel to the output file stream.
 * @param outfile Output file stream to write to.
 * @param pixel The pixel_t object containing the RGB values to write.
 */
void write_pixel(ofstream &outfile, const pixel_t &pixel) {
    outfile << static_cast<int>(pixel.red) << " "
            << static_cast<int>(pixel.green) << " "
            << static_cast<int>(pixel.blue) << "\n";
}

/**
 * @brief Negates the RGB values of a pixel.
 * @param pixel The pixel_t object whose values are to be negated.
 */
void negate_pixel(pixel_t &pixel) {
    pixel.red = 255 - pixel.red;
    pixel.green = 255 - pixel.green;
    pixel.blue = 255 - pixel.blue;
}

/**
 * @brief Horizontally flips the image about its vertical axis.
 * @param image The image_t object representing the image to be flipped.
 */
void flop_image(image_t &image) {
    for (unsigned short y = 0; y < image.height; ++y) {
        for (unsigned short x = 0; x < image.width / 2; ++x) {
            pixel_t temp = image.data[y][x];
            image.data[y][x] = image.data[y][image.width - x - 1];
            image.data[y][image.width - x - 1] = temp;
        }
    }
}

/**
 * @brief Reads an image from the input file stream into an image_t object.
 * @param infile Input file stream to read from.
 * @param image The image_t object to store the image data.
 * @param success Boolean flag indicating if the operation was successful.
 */
void read_image(ifstream &infile, image_t &image, bool &success) {
    success = true;
    string line;

    // Read and validate the magic number
    getline(infile, line);
    if (line != "P3") {
        cerr << "Invalid magic number." << endl;
        success = false;
        return;
    }

    // Skip comments
    do {
        getline(infile, line);
    } while (!line.empty() && line[0] == '#');

    // Parse width, height, and max color
    istringstream header_stream(line);
    header_stream >> image.width >> image.height;
    infile >> image.max_color;

    if (image.width > image_t::MAX_DIMENSION || image.height > image_t::MAX_DIMENSION) {
        cerr << "Image dimensions exceed maximum allowed size." << endl;
        success = false;
        return;
    }

    // Read pixel data
    for (unsigned short y = 0; y < image.height; ++y) {
        for (unsigned short x = 0; x < image.width; ++x) {
            read_pixel(infile, image.data[y][x]);
        }
    }
}

/**
 * @brief Writes an image to the output file stream from an image_t object.
 * @param outfile Output file stream to write to.
 * @param image The image_t object containing the image data to write.
 * @param success Boolean flag indicating if the operation was successful.
 */
void write_image(ofstream &outfile, const image_t &image, bool &success) {
    success = true;
    outfile << "P3\n";
    outfile << "# Processed by pa09\n";
    outfile << image.width << " " << image.height << "\n";
    outfile << image.max_color << "\n";

    for (unsigned short y = 0; y < image.height; ++y) {
        for (unsigned short x = 0; x < image.width; ++x) {
            write_pixel(outfile, image.data[y][x]);
        }
    }
}

int main(int argc, char *argv[]) {
    // Validate command-line arguments
    if (argc != 3) {
        cerr << "Usage: " << argv[0] << " <input_file> <output_file>" << endl;
        return 1;
    }

    string input_filename = argv[1];
    string output_filename = argv[2];

    if (input_filename == output_filename) {
        cerr << "Input and output filenames must be different." << endl;
        return 1;
    }

    // Open input file
    ifstream infile(input_filename);
    if (!infile.is_open()) {
        cerr << "Failed to open input file: " << input_filename << endl;
        return 1;
    }

    // Open output file
    ofstream outfile(output_filename);
    if (!outfile.is_open()) {
        cerr << "Failed to open output file: " << output_filename << endl;
        return 1;
    }

    // Read the image
    image_t image;
    bool success;
    read_image(infile, image, success);
    if (!success) {
        return 1;
    }

    // Process the image
    for (unsigned short y = 0; y < image.height; ++y) {
        for (unsigned short x = 0; x < image.width; ++x) {
            negate_pixel(image.data[y][x]);
        }
    }

    flop_image(image);

    // Write the processed image
    write_image(outfile, image, success);
    if (!success) {
        return 1;
    }

    cout << "Output file " << output_filename << " written successfully." << endl;
    return 0;
}
