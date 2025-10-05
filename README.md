# C++ Face Enhancer

This program uses the OpenCV library to sharpen a blurred image, which is effective for enhancing facial details. It implements a technique called "unsharp masking."

1. **Dependencies**
You must have the OpenCV library installed on your system. It's a standard and powerful library for computer vision tasks.

- *Official Website & Installation Guide*: [OpenCV](https://opencv.org/releases/)

For Linux systems (like Ubuntu), you can often install it with a package manager:

```sh
sudo apt-get update
sudo apt-get install libopencv-dev
```

2. **Compilation**
You need a C++ compiler (like `g++`) to build the program. Once OpenCV is installed, you can compile `face_enhancer.cpp` using the following command in your terminal. This command links the necessary OpenCV libraries.

Using `pkg-config` (recommended and easiest):

```sh
g++ face_enhancer.cpp -o face_enhancer $(pkg-config --cflags --libs opencv4)
```

*(Note: If your OpenCV version is older, you might need to use `opencv` instead of `opencv4` in the command.)*

3. **How to Run**
After successful compilation, an executable file named `face_enhancer` will be created.

Run it from your terminal, providing the path to your blurred input image and the desired path for the sharp output image.

**Syntax:**

```sh
./face_enhancer <path_to_input_image> <path_to_output_image>
```

Example:

```sh
./face_enhancer blurred_face.jpg sharp_face.png
```

When you run it, two windows will pop up: one showing the original image and one showing the enhanced version. The sharpened image will be automatically saved to the output path you specified. Press any key in the terminal or on the image windows to close the program.

4. **How It Works**
The core of this enhancer is the unsharp masking algorithm. It's a simple but effective process:

* **Blur:** The program first creates a blurred (or "unsharp") copy of the original image.

* **Create Mask:** It then subtracts this blurred copy from the original. The result is a new image (the "mask") that contains only the edges and fine details.

* **Enhance:** Finally, it adds this "mask" back to the original image. This amplifies the edges and details, making the entire image appear sharper and clearer.

You can tweak the `sigma` and `amount` variables inside the C++ code to change the intensity of the effect.