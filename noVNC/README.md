# noVNC Setup and Usage

noVNC is a VNC client that runs in the browser, allowing you to access the GUI of your embedded Linux application remotely. This document provides instructions on how to set up and use noVNC in conjunction with your LVGL-based GUI application.

## Prerequisites

- Ensure that you have a running instance of a VNC server on your embedded Linux device.
- The noVNC client should be included in your project directory under `lvgl-yocto-gui-dev/noVNC`.

## Installation

1. Clone the noVNC repository if you haven't already:

   ```bash
   git clone https://github.com/novnc/noVNC.git
   ```

2. Navigate to the noVNC directory:

   ```bash
   cd lvgl-yocto-gui-dev/noVNC
   ```

3. Install any necessary dependencies. You may need to install `websockify` if it's not already available:

   ```bash
   pip install websockify
   ```

## Running noVNC

1. Start your VNC server on the embedded Linux device. Make sure it is configured to allow connections.

2. Start the websockify server to bridge the VNC server and noVNC:

   ```bash
   websockify --web ./ 6080 localhost:5901
   ```

   Replace `5901` with the port your VNC server is running on.

3. Open your web browser and navigate to:

   ```
   http://localhost:6080/vnc.html
   ```

4. Enter the VNC server details (usually `localhost:5901`) and click "Connect".

## Usage

Once connected, you should see the GUI of your LVGL application running on the embedded Linux device. You can interact with the GUI using your mouse or touchpad.

## Troubleshooting

- If you encounter issues connecting, ensure that the VNC server is running and accessible.
- Check firewall settings to ensure that the necessary ports are open.
- Review the noVNC and VNC server logs for any error messages.

## Additional Resources

- [noVNC GitHub Repository](https://github.com/novnc/noVNC)
- [LVGL Documentation](https://docs.lvgl.io/latest/en/html/index.html)
- [Yocto Project Documentation](https://www.yoctoproject.org/docs/)