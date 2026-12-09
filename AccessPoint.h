#ifndef ACCESSPOINT_H
#define ACCESSPOINT_H

#include <string>

class AccessPoint {
private:
    std::string apId;
    std::string model;
    std::string building;
    int installationYear;
    double maxThroughputMbps;
    double coverageRadiusM;
    bool isOffline;

public:
    // Constructeurs
    AccessPoint();
    AccessPoint(const std::string& apId, const std::string& model,
                const std::string& building, int installationYear,
                double maxThroughputMbps, double coverageRadiusM,
                bool isOffline);
    AccessPoint(const AccessPoint& other);

    // Destructeur virtuel (nécessaire car il y a des fonctions virtuelles)
    virtual ~AccessPoint() = default;

    // Getters
    std::string getApId() const;
    std::string getModel() const;
    std::string getBuilding() const;
    int getInstallationYear() const;
    double getMaxThroughputMbps() const;
    double getCoverageRadiusM() const;
    bool getIsOffline() const;

    // Setters
    void setApId(const std::string& apId);
    void setModel(const std::string& model);
    void setBuilding(const std::string& building);
    void setInstallationYear(int installationYear);
    void setMaxThroughputMbps(double maxThroughputMbps);
    void setCoverageRadiusM(double coverageRadiusM);
    void setIsOffline(bool isOffline);

    // Fonctionnalités
    void connect() const;
    virtual std::string getType() const;
    virtual void printInfo() const;
};

#endif