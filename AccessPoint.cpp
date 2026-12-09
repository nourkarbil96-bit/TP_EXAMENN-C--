#include "AccessPoint.h"
#include <iostream>

// Constructeur par défaut
AccessPoint::AccessPoint()
    : apId(""), model(""), building(""), installationYear(0),
      maxThroughputMbps(0.0), coverageRadiusM(0.0), isOffline(false) {}

// Constructeur paramétré
AccessPoint::AccessPoint(const std::string& apId, const std::string& model,
                         const std::string& building, int installationYear,
                         double maxThroughputMbps, double coverageRadiusM,
                         bool isOffline)
    : apId(apId), model(model), building(building),
      installationYear(installationYear),
      maxThroughputMbps(maxThroughputMbps),
      coverageRadiusM(coverageRadiusM), isOffline(isOffline) {}

// Constructeur de copie
AccessPoint::AccessPoint(const AccessPoint& other)
    : apId(other.apId), model(other.model), building(other.building),
      installationYear(other.installationYear),
      maxThroughputMbps(other.maxThroughputMbps),
      coverageRadiusM(other.coverageRadiusM), isOffline(other.isOffline) {}

// Getters
std::string AccessPoint::getApId() const { return apId; }
std::string AccessPoint::getModel() const { return model; }
std::string AccessPoint::getBuilding() const { return building; }
int AccessPoint::getInstallationYear() const { return installationYear; }
double AccessPoint::getMaxThroughputMbps() const { return maxThroughputMbps; }
double AccessPoint::getCoverageRadiusM() const { return coverageRadiusM; }
bool AccessPoint::getIsOffline() const { return isOffline; }

// Setters
void AccessPoint::setApId(const std::string& apId) { this->apId = apId; }
void AccessPoint::setModel(const std::string& model) { this->model = model; }
void AccessPoint::setBuilding(const std::string& building) { this->building = building; }
void AccessPoint::setInstallationYear(int installationYear) { this->installationYear = installationYear; }
void AccessPoint::setMaxThroughputMbps(double maxThroughputMbps) { this->maxThroughputMbps = maxThroughputMbps; }
void AccessPoint::setCoverageRadiusM(double coverageRadiusM) { this->coverageRadiusM = coverageRadiusM; }
void AccessPoint::setIsOffline(bool isOffline) { this->isOffline = isOffline; }

// connect() : vérifie l'état avant de se connecter
void AccessPoint::connect() const {
    if (isOffline) {
        std::cout << "Access point " << apId << " is offline" << std::endl;
    } else {
        std::cout << "Connecting to " << apId << " at "
                  << maxThroughputMbps << " Mbps" << std::endl;
    }
}

// getType() : nom du type sous forme de string
std::string AccessPoint::getType() const {
    return "AccessPoint";
}

// printInfo() : fonction virtuelle
void AccessPoint::printInfo() const {
    std::cout << "Type: " << getType() << "\n"
              << "ID: " << apId << "\n"
              << "Model: " << model << "\n"
              << "Building: " << building << "\n"
              << "Installation year: " << installationYear << "\n"
              << "Max throughput: " << maxThroughputMbps << " Mbps\n"
              << "Coverage radius: " << coverageRadiusM << " m\n"
              << "Status: " << (isOffline ? "Offline" : "Online")
              << std::endl;
}