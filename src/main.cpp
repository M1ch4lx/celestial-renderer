
#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <glm/glm.hpp>

#include <iostream>

int main()
{
    std::cout << "MyEngine 0.1.0\n";

    // Test GLM
    glm::vec3 position(1.0f, 2.0f, 3.0f);

    std::cout << "GLM vector: "
              << position.x << ", "
              << position.y << ", "
              << position.z << '\n';

    // Initialize GLFW
    if (!glfwInit())
    {
        std::cerr << "GLFW initialization failed!\n";
        return 1;
    }

    std::cout << "GLFW initialized!\n";

    // Check Vulkan
    if (!glfwVulkanSupported())
    {
        std::cerr << "Vulkan is not supported!\n";
        glfwTerminate();
        return 1;
    }

    uint32_t version = VK_API_VERSION_1_0;

    auto enumerateVersion =
        reinterpret_cast<PFN_vkEnumerateInstanceVersion>(
            vkGetInstanceProcAddr(
                VK_NULL_HANDLE,
                "vkEnumerateInstanceVersion"
            )
        );

    if (enumerateVersion)
        enumerateVersion(&version);

    std::cout << "Vulkan version: "
              << VK_VERSION_MAJOR(version) << "."
              << VK_VERSION_MINOR(version) << "."
              << VK_VERSION_PATCH(version) << '\n';

    // Create window
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);

    GLFWwindow* window = glfwCreateWindow(
        1280,
        720,
        "MyEngine",
        nullptr,
        nullptr
    );

    if (!window)
    {
        std::cerr << "Window creation failed!\n";
        glfwTerminate();
        return 1;
    }

    std::cout << "Window created!\n";

    // Main loop
    while (!glfwWindowShouldClose(window))
    {
        glfwWaitEvents();
    }

    // Cleanup
    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}
