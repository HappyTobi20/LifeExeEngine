#include "Engine.h"
#include "Log/Log.h"
#include <format>

using namespace LifeExe;

Engine::Engine()
{
    // std::cout << "Initializing Life Exe Engine, version: " << version() << std::endl;

    Log::getInstance().log(LifeExe::LogVerbosity::Display,  //
        std::format("Initializing Life Exe Engine, version : {}", version()));

    Log::getInstance().log(LifeExe::LogVerbosity::Error, std::format("Error example", version()));
    Log::getInstance().log(LifeExe::LogVerbosity::Warning, std::format("Warning example", version()));
    Log::getInstance().log(LifeExe::LogVerbosity::NoLogging, std::format("NoLogging example", version()));
    Log::getInstance().log(LifeExe::LogVerbosity::Fatal, std::format("Fatal example", version()));
}