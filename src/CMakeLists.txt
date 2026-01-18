# This file was automatically generated for projects
# without default 'CMakeLists.txt' file.

FILE(GLOB_RECURSE app_sources ${CMAKE_SOURCE_DIR}/src/*.c 
                              )
idf_component_register(
    SRCS ${app_sources}
    EMBED_FILES "webpage/app.css"
                "webpage/app.js"
                "webpage/favicon.ico"
                "webpage/index.html"
                "webpage/jquery-3.3.1.min.js"
    INCLUDE_DIRS "."
)