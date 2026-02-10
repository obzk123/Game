cmake_minimum_required(VERSION 3.24)
project(Game LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Exportar compile_commands.json para clangd/tools
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Incluir el engine (vive como submodule en engine/)
# Esto ejecuta engine/CMakeLists.txt que a su vez ejecuta engine/engine/CMakeLists.txt
# y nos da el target "engine" con todos sus includes y dependencias PUBLIC.
add_subdirectory(engine)

# Nuestro juego
add_subdirectory(game)
