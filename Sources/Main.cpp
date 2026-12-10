#include <format>
#include <print>
#include <CLI/CLI.hpp>

int main(int argc, char** argv)
{
    CLI::App app{std::format("JSON log converter v{}.", APP_VERSION)};
    argv = app.ensure_utf8(argv);
    std::string input;
    std::string output;
    app.add_option("input,-i,--input", input, "File with NDJSON logs.")->required();
    app.add_option("output,-o,--output", output, "File where unstructured logs should be written.")->required();
    CLI11_PARSE(app, argc, argv);

    std::println("Converting JSON logs from {} to {}", input, output);
}
