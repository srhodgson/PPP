add_executable(HelloWorld HelloWorld.cpp)

source_group(TREE ${CMAKE_CURRENT_SOURCE_DIR}
    FILES
        HelloWorld.cpp
)

set_target_properties(HelloWorld PROPERTIES
    FOLDER "Chapter02"
)
