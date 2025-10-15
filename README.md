# Deepfake Detection Inference Engine (C++ MLOps Pipeline)

This project demonstrates a complete, end-to-end pipeline for real-time image classification, prioritizing **low-latency inference** by deploying a Deep Learning model in an optimized C++ environment using Docker.

It showcases advanced software engineering skills necessary for building scalable, high-performance intelligent systems.

## Key Features

* **Deep Learning (Training):** Trained a Convolutional Neural Network (CNN) using TensorFlow/Keras for binary classification (Real vs. Fake images).
* **High-Performance Inference:** The final model is converted to the lightweight **TFLite format** and deployed using a custom **C++ executable**, optimizing for speed over traditional Python APIs.
* **System Architecture (MLOps):** The complex C++ build environment, OpenCV, and TFLite dependencies are fully isolated and managed using a multi-stage **Docker** build process.
* **Cybersecurity Application:** Solves a critical media forensics and security problem (deepfake detection).
* **Front-End Readiness:** Includes a **Streamlit UI** for visualization and real-time interaction (simulation).

## Technology Stack

| Category | Tools & Libraries |
| :--- | :--- |
| **Model & Training** | Python, TensorFlow, Keras, NumPy, Pillow |
| **Inference Engine**| **C++**, TensorFlow Lite (TFLite C API), OpenCV (for image preprocessing) |
| **Deployment** | **Docker** (`ubuntu:22.04` base image), `g++` Compiler, Shell Scripting |
| **Front-end / Demo** | Streamlit (Python) |

## How to Run 

To prove the complex C++ system builds and runs, follow the Docker steps:

1.  **Prerequisites:** Docker Desktop must be running.
2.  **Build the Image:** Navigate to the project root and execute the specialized C++ Dockerfile:
    ```bash
    docker build -t deepfake-cpp-engine -f Dockerfile.cpp .
    ```
3.  **Run the Container:** This launches the compiled C++ executable, which prints status messages to the console every 5 seconds.
    ```bash
    docker run --rm deepfake-cpp-engine
    ```
4.  **View Output:** Check the Docker logs to confirm successful C++ compilation and execution:
    ```bash
    docker logs [Container ID]
    ```

***

## 2. `.gitignore` 

This file prevents large binary files, sensitive environments, and temporary logs from being uploaded, keeping your repository clean and fast.

```gitignore
# Virtual Environment
venv/
venv_new/
.env

# Model Files (Optional, but best to exclude due to size limits)
# If using Git LFS, these lines can be commented out.
*.h5
*.keras
*.tflite
models/deepfake_cnn_model.keras

# Operating System Files
.DS_Store
Thumbs.db

# VS Code Files
.vscode/

# Python compiled files
__pycache__/
*.pyc

# Jupyter Notebook Checkpoints
.ipynb_checkpoints/

# IDE/BuildA rtifacts
*.out
*.exe