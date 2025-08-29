# DrawProject 🎨🖌️

**DrawProject** is a desktop application built with **Qt/C++**, designed to manage a simple catalog of painters and allow drawing basic shapes on a graphics scene. This project was created as part of studies.

![Demo drawing](demo/draw-demo.gif)

![Demo txt](demo/txt-demo.gif)

---

## Technologies

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![Qt](https://img.shields.io/badge/Qt-41CD52?style=for-the-badge&logo=qt&logoColor=white)

---

## Features

### Painter Data Management

-   Add painters to a list using a selected font.
-   Record date of birth and date of death.
-   Automatically calculate age.
-   **Copy, cut, and paste** painter data.
-   Save data to a `malarze.txt` file.
-   Clear the data field with a single button.

### Drawing

-   Graphics scene based on `QGraphicsScene` and `QGraphicsView`.
-   Add shapes: **circles and rectangles** with adjustable width, height, and color.
-   Shapes are **movable** within the scene.
-   Clear the entire scene with one button.
-   Save the drawing as a JPG file.

### Signatures and Element Visibility

-   Option to show a signature.
-   Hide or show the drawing tools panel.
-   Dynamic visibility of GUI elements based on user actions.

### Themes and Appearance

-   Three background color themes:
    -   Pastel gradient
    -   Light yellow
    -   Default (no changes)
-   Change the font in the painter data field.

### Painter Information Preview

-   Load example painter data from `.txt` files (`picasso.txt`, `kahlo.txt`, `monet.txt`) depending on the selection in the `info` dropdown.

### Saving and Exiting

-   Save the graphics scene to a JPG file manually or on exit.
-   Warning dialogs when exiting without saving.
-   Options for **Save and Exit**, **Exit without Saving**, or **Cancel**.
-   If a user logs in with the same **email** but a different **nickname**, the nickname is **overwritten** with the new one.

---

## Installation / Running

1. Clone the repository:
    ```bash
    git clone https://github.com/nataliaprazmo/qt-draw-project.git
    ```
2. Open the project in **Qt Creator** or another Qt/C++ IDE.

    - Launch Qt Creator.
    - Select **File → Open File or Project…**.
    - Choose the `drawProject` project folder.

3. Build the project

    - Allow the IDE to download any missing Qt modules if prompted.
    - Compile the project using **Build → Build Project**.

4. Run the application

    - Click the **Run** button (▶️) in Qt Creator.
    - The painter data panel is on the left.
    - The drawing and shape selection panel is on the right.
    - You can add painters, draw shapes, and save data or the scene image.
