# lvgl-yocto-gui-dev

This project sets up a development environment for creating a graphical user interface (GUI) using the LVGL library and building a minimal embedded Linux image with Yocto. The environment is configured to facilitate development with noVNC for remote access to the GUI.

## Project Structure

- **.devcontainer/**: Contains configuration files for the development container.
  - **devcontainer.json**: Configuration for the development container.
  - **Dockerfile**: Defines the environment for the development container.

- **kas/**: Contains the configuration for the kas tool used to manage the Yocto build process.
  - **kas.yml**: Configuration file for layers, recipes, and build options.

- **yocto/**: Documentation and instructions related to the Yocto project setup.
  - **README.md**: Instructions for building the embedded Linux image and prerequisites.

- **lvgl/**: Contains the LVGL widgets demo application.
  - **widgets-demo/**: Directory for the LVGL widgets demo.
    - **main.c**: Main application code for the LVGL widgets demo.

- **noVNC/**: Documentation for setting up and using noVNC.
  - **README.md**: Instructions for accessing the GUI over VNC.

## Setup Instructions

1. **Clone the Repository**: Clone this repository to your local machine.
   
   ```bash
   git clone <repository-url>
   cd lvgl-yocto-gui-dev
   ```

2. **Open in Development Container**: Use the development container setup to create a consistent development environment. Open the project in your IDE and start the container.

3. **Build the Embedded Linux Image**: Navigate to the `kas` directory and run the kas tool to build the embedded Linux image.

   ```bash
   cd kas
   kas build kas.yml
   ```

4. **Run the LVGL Demo**: After building the image, you can run the LVGL widgets demo to test the GUI.

5. **Access the GUI**: Use noVNC to access the GUI remotely. Follow the instructions in the `noVNC/README.md` for setup and usage.

## Contributing

Contributions are welcome! Please open an issue or submit a pull request for any improvements or bug fixes.