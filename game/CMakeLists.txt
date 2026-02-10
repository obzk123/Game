add_executable(game
    src/main.cpp
)

target_link_libraries(game PRIVATE engine)

if (MSVC)
    target_compile_options(game PRIVATE /W4 /permissive-)
else()
    target_compile_options(game PRIVATE -Wall -Wextra -Wpedantic)
endif()
