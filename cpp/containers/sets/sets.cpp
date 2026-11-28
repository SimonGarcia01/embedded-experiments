#include <unordered_set>
#include <unordered_map>
#include <iostream>
#include <vector>
#include <string>

struct Setting {
    std::string key;
    std::string value;
};

std::unordered_map<std::string, std::string> unorderedIndexSettings(const std::vector<Setting>& settings){
    std::unordered_map<std::string, std::string> settingsMap;

    //Now we will use a the unordered set to warn if the value has been set more than once
    std::unordered_set<std::string> seen;

    for(const Setting& setting : settings){
        settingsMap.insert_or_assign(setting.key, setting.value);

        auto [_, inserted] = seen.insert(setting.key);
        
        if (!inserted) {
            std::cout << "[Unordered] Warning: Duplicate Key: '" << setting.key << "'\n";
        }
    }

    return settingsMap;
};

int main() {
    std::vector<Setting> settings = {
        {"voltage", "3.10"},
        {"gain", "2"},
        {"label", "kitchen"},
        {"voltage", "2.75"}
    };

    std::unordered_map<std::string, std::string> unorderedSettingsMap = unorderedIndexSettings(settings);

    for (const auto& [key, value] : unorderedSettingsMap) {
        std::cout << "[Unordered] Key: " << key << ", Value: " << value << '\n';
    }

};