from conan import ConanFile
from conan.tools.cmake import cmake_layout, CMakeToolchain


class CompressorRecipe(ConanFile):
    settings = "os", "compiler", "build_type", "arch"
    generators = "CMakeConfigDeps"

    def requirements(self):
        self.requires("cli11/2.7.2")

    def layout(self):
        cmake_layout(self, build_folder='bin')

    def generate(self):
        tc = CMakeToolchain(self)
        tc.user_presets_path = 'bin/generators/ConanPresets.json'
        tc.generate()
