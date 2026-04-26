#include <iostream>
#include <cmath>

using namespace std;

// Convert degrees to radians
double toRadians(double degree) {
    return degree * M_PI / 180.0;
}

// Haversine formula to calculate distance between two GPS coordinates
double calculateDistance(double lat1, double lon1, double lat2, double lon2) {
    const double EARTH_RADIUS = 6371.0; // Radius of Earth in kilometers

    // Convert degrees to radians
    lat1 = toRadians(lat1);
    lon1 = toRadians(lon1);
    lat2 = toRadians(lat2);
    lon2 = toRadians(lon2);

    // Differences
    double dlat = lat2 - lat1;
    double dlon = lon2 - lon1;

    // Haversine formula
    double a = pow(sin(dlat / 2), 2) +
               cos(lat1) * cos(lat2) *
               pow(sin(dlon / 2), 2);

    double c = 2 * atan2(sqrt(a), sqrt(1 - a));

    return EARTH_RADIUS * c; // Distance in kilometers
}

int main() {
    double lat1, lon1, lat2, lon2;

    cout << "Enter latitude and longitude of Point 1: ";
    cin >> lat1 >> lon1;

    cout << "Enter latitude and longitude of Point 2: ";
    cin >> lat2 >> lon2;

    double distance = calculateDistance(lat1, lon1, lat2, lon2);

    cout << "Distance: " << distance << " km" << endl;

    return 0;
}