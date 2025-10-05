#include <iostream>
#include <opencv2/opencv.hpp>

cv::Mat unsharpMask(const cv::Mat& image, double sigma = 1.0, double amount = 1.0) {
    
    cv::Mat blurred;
    cv::GaussianBlur(image, blurred, cv::Size(0, 0), sigma);

    cv::Mat sharpened;
    cv::addWeighted(image, 1.0 + amount, blurred, -amount, 0, sharpened);

    return sharpened;
}

int main(int argc, char** argv) {
   
    if (argc != 3) {
        std::cerr << "Error: Incorrect number of arguments." << std::endl;
        std::cerr << "Usage: " << argv[0] << " <input_image_path> <output_image_path>" << std::endl;
        return -1;
    }

    std::string inputImagePath = argv[1];
    std::string outputImagePath = argv[2];

    cv::Mat originalImage = cv::imread(inputImagePath);

    if (originalImage.empty()) {
        std::cerr << "Error: Could not open or find the image at: " << inputImagePath << std::endl;
        return -1;
    }

    double sigma = 3.0;    
    double amount = 1.2;   

    std::cout << "Applying sharpening filter..." << std::endl;
    cv::Mat enhancedImage = unsharpMask(originalImage, sigma, amount);
    std::cout << "Enhancement complete." << std::endl;

    cv::namedWindow("Original Face", cv::WINDOW_AUTOSIZE);
    cv::namedWindow("Enhanced Face", cv::WINDOW_AUTOSIZE);

    cv::imshow("Original Face", originalImage);
    cv::imshow("Enhanced Face", enhancedImage);

    if (cv::imwrite(outputImagePath, enhancedImage)) {
        std::cout << "Successfully saved enhanced image to: " << outputImagePath << std::endl;
    } else {
        std::cerr << "Error: Could not save the image to: " << outputImagePath << std::endl;
        return -1;
    }

    std::cout << "Press any key to exit." << std::endl;
    cv::waitKey(0);

    return 0;
}
