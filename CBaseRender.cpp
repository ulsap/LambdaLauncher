#include "glad/glad.h"
#include <GLFW/glfw3.h>
#include <string>
#include <Windows.h>
#include "CBaseRender.h"
	int Render::Init(std::string Title) {
		MessageBoxA(nullptr, "- 1", "", MB_OK);
		if (!glfwInit()) {
			return -1;
			MessageBoxA(nullptr, "- 1", "", MB_OK);
		}
		
		GLFWwindow* EmptyWindow = glfwCreateWindow(800, 600, Title.c_str(), NULL, NULL);
		glfwMakeContextCurrent(EmptyWindow);
		
		if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
			return -1;
		}
		while (!glfwWindowShouldClose(EmptyWindow)) {
			glClearColor(0.13f, 0.13f, 0.13f, 1.0f);
			glClear(GL_COLOR_BUFFER_BIT);
			glfwSwapBuffers(EmptyWindow);
			glfwPollEvents();
		}
		glfwTerminate();
		return 0;
		
	}
