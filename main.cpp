#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>

using namespace std;

//function prototypes
void framebuffer_size_callback(GLFWwindow* window, int width, int height);
void processInput(GLFWwindow* window);

int main() {
	//initialize GLFW and configure OpenGL context version
	glfwInit();
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

	//create window object
    	GLFWwindow *window = glfwCreateWindow(800, 600, "LearnOpenGL", NULL, NULL);
    	if (window == NULL) {
     	cout << "Failed to create GLFW window" << endl;
	    	glfwTerminate();
   	    	return -1;
    	}
	glfwMakeContextCurrent(window);

	//initialize glad
	if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
		cout << "Failed to initialize GLAD" << endl;
		return -1;
	}

	//where window will spawn
	glViewport(0, 0, 800, 600);

	//callback function when window is resized
	//callback functions are registered after making a window and before the render loop
	glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

	while (!glfwWindowShouldClose(window)) {
		//process user input
		processInput(window);

		//swaps color buffers for each pixel on window
		glfwSwapBuffers(window);
		//checks for events like keyboard input or mouse movement and updates window state accordingly
		glfwPollEvents();
	}

	glfwTerminate();
	return 0;
}

void framebuffer_size_callback(GLFWwindow* window, int width, int height) { glViewport(0, 0, width, height); }

//function to process user input
void processInput(GLFWwindow* window) {
	if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
		glfwSetWindowShouldClose(window, true);
}
