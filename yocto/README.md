# Yocto Project Setup for LVGL GUI Development

This README provides instructions for setting up and building an embedded Linux image using Yocto and developing a GUI with LVGL. The project includes a widgets demo to get you started.

## Prerequisites

Before you begin, ensure you have the following installed:

- Docker
- kas
- Git
- A compatible Linux environment (Ubuntu 24.04.2 LTS recommended)

## Setting Up the Development Environment

1. **Clone the Repository:**

   Clone this repository to your local machine:

   ```bash
   git clone <repository-url>
   cd lvgl-yocto-gui-dev
   ```

2. **Open the Development Container:**

   Use the provided `.devcontainer` setup to open the development environment in your preferred IDE. This will set up all necessary tools and dependencies.

3. **Build the Yocto Image:**

   Navigate to the `kas` directory and run the following command to build the embedded Linux image:

   ```bash
   kas build kas.yml
   ```

   This command will download the necessary layers and build the image according to the specifications defined in `kas.yml`.

## Running the LVGL Widgets Demo

Once the Yocto image is built, you can run the LVGL widgets demo:

1. **Navigate to the LVGL Widgets Demo Directory:**

   ```bash
   cd lvgl/widgets-demo
   ```

2. **Compile the Demo:**

   Use the appropriate build commands to compile the demo application. Refer to the `main.c` file for any specific instructions related to building.

3. **Accessing the GUI:**

   To access the GUI over VNC, follow the instructions in the `noVNC/README.md` file.

## Additional Resources

- [LVGL Documentation](https://lvgl.io/)
- [Yocto Project Documentation](https://www.yoctoproject.org/docs/)
- [noVNC Documentation](https://novnc.com/)

Feel free to reach out if you have any questions or need further assistance!