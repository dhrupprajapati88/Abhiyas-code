
/*
===============================================================================
                    C++ DATA TYPES - ULTIMATE CHALLENGE
             DEEP-SEA AUTONOMOUS RESEARCH SUBMERSIBLE SYSTEM
===============================================================================

Suggested filename:
deep_sea_mission_telemetry.cpp

DIFFICULTY: VERY HARD
TOTAL MARKS: 100
PASSING TARGET: 90/100

===============================================================================
PROJECT SCENARIO
===============================================================================

You are developing a monitoring program for an autonomous underwater
research submersible.

The vehicle performs a deep-sea mission and collects environmental
measurements, navigation information, oxygen samples, battery consumption
and digital telemetry data.

Your program must calculate mission measurements and produce a detailed
technical telemetry dashboard.

===============================================================================
PART A - MISSION CONFIGURATION AND VEHICLE IDENTITY (10 MARKS)
===============================================================================

Collect the following information:

1. Vehicle name (single word).
2. Mission identification number.
3. Operator name (single word).
4. Research location (single word).
5. Mission dive number.
6. Vehicle category (single character).
7. Is the mission currently active? (true or false).
8. Is the communication system operational? (true or false).

Use appropriate types:

- string for names and location.
- int for identification and dive number.
- char for vehicle category.
- bool for mission and communication status.

Display all information in the mission dashboard.

===============================================================================
PART B - UNDERWATER ENVIRONMENTAL SENSOR ANALYSIS (15 MARKS)
===============================================================================

Collect the following sensor readings:

1. Water temperature in Celsius.
2. Water salinity in PSU.
3. Water pressure in kilopascals.
4. Oxygen concentration in milligrams per litre.
5. Water sample volume in litres.
6. Water depth in metres.

Use appropriate data types.

Declare these constants:

const double KPA_TO_PA = 1000.0;
const double METERS_TO_FEET = 3.28084;

Calculate:

1. Temperature in Fahrenheit.

   Fahrenheit = (Celsius * 9.0 / 5.0) + 32

2. Temperature in Kelvin.

   Kelvin = Celsius + 273.15

3. Pressure in Pascals.

   PressurePa = PressureKPa * KPA_TO_PA

4. Depth in feet.

   DepthFeet = DepthMetres * METERS_TO_FEET

Display all original sensor readings and converted measurements.

===============================================================================
PART C - SUBMERSIBLE NAVIGATION AND JOURNEY ANALYSIS (15 MARKS)
===============================================================================

Collect the following navigation information:

1. Distance travelled during navigation segment one (km).
2. Distance travelled during navigation segment two (km).
3. Distance travelled during navigation segment three (km).
4. Total journey duration in hours.
5. Distance from the research vessel in kilometres.
6. Return journey distance in kilometres.

Calculate:

1. Total distance travelled.

   TotalDistance =
   SegmentOne + SegmentTwo + SegmentThree

2. Average speed.

   AverageSpeed = TotalDistance / JourneyDuration

3. Total planned travel distance.

   PlannedDistance = TotalDistance + ReturnDistance

4. Average return journey time at the same average speed.

   ReturnTime = ReturnDistance / AverageSpeed

5. Total planned journey time.

   TotalJourneyTime = JourneyDuration + ReturnTime

Display all navigation details and calculations.

===============================================================================
PART D - OXYGEN SAMPLE ANALYSIS (10 MARKS)
===============================================================================

Use the oxygen concentration and water sample volume collected in Part B.

Declare:

const double MG_PER_GRAM = 1000.0;

Calculate:

1. Total oxygen content in milligrams.

   OxygenMilligrams =
   OxygenConcentration * WaterSampleVolume

2. Total oxygen content in grams.

   OxygenGrams = OxygenMilligrams / MG_PER_GRAM

3. Oxygen content in micrograms.

   OxygenMicrograms = OxygenMilligrams * 1000.0

Display all three oxygen measurements.

===============================================================================
PART E - BATTERY AND POWER CONSUMPTION ANALYSIS (15 MARKS)
===============================================================================

Collect these battery and energy details:

1. Initial battery capacity in watt-hours.
2. Propulsion energy consumed in watt-hours.
3. Sonar energy consumed in watt-hours.
4. Camera energy consumed in watt-hours.
5. Communication energy consumed in watt-hours.
6. Scientific equipment energy consumed in watt-hours.

Declare:

const double ENERGY_RESERVE = 50.0;

Calculate:

1. Total energy consumed.

   EnergyConsumed =
   PropulsionEnergy + SonarEnergy + CameraEnergy +
   CommunicationEnergy + ScientificEquipmentEnergy

2. Remaining energy.

   RemainingEnergy = InitialBattery - EnergyConsumed

3. Energy consumption percentage.

   ConsumptionPercentage =
   (EnergyConsumed / InitialBattery) * 100

4. Energy available after reserving the fixed energy reserve.

   AvailableEnergy = RemainingEnergy - ENERGY_RESERVE

Display all individual energy components and calculated results.

===============================================================================
PART F - DIGITAL TELEMETRY AND DATA TRANSMISSION (10 MARKS)
===============================================================================

Collect:

1. Amount of scientific data recorded in megabytes.
2. Data transmission duration in minutes.
3. Number of recorded observation files.
4. Number of successful communication sessions.

Declare:

const double BYTES_PER_MB = 1024.0 * 1024.0;
const double SECONDS_PER_MINUTE = 60.0;

Calculate:

1. Data size in bytes.

   DataBytes = DataMB * BYTES_PER_MB

2. Transmission duration in seconds.

   TransmissionSeconds =
   TransmissionMinutes * SECONDS_PER_MINUTE

3. Average data transmission speed in MB per minute.

   TransmissionSpeed =
   DataMB / TransmissionMinutes

4. Average data transmission speed in bytes per second.

   BytesPerSecond =
   DataBytes / TransmissionSeconds

Display all original and calculated telemetry information.

===============================================================================
PART G - ADVANCED DATA TYPE DEMONSTRATION (15 MARKS)
===============================================================================

A. AUTO KEYWORD

Declare six variables using auto:

1. autoInteger = 2501
2. autoFloat = 5.85f
3. autoDouble = 45678.90
4. autoCharacter = 'R'
5. autoBoolean = true
6. autoString = string("DeepSea")

Display all six values.

B. ASCII CHARACTER DEMONSTRATION

Declare:

char characterA = 65;
char characterB = 66;
char characterC = 67;

Display all three characters.

C. SCIENTIFIC NOTATION

Declare:

double largeSignalFrequency = 45e3;
double smallSensorResolution = 25e-2;

Display both values.

D. MULTIPLE DECLARATIONS

Declare three integer variables in a single declaration statement.

E. CHAINED ASSIGNMENTS

Assign the same initial numerical value to all three variables
using chained assignment.

Display all three values.

===============================================================================
PART H - DECIMAL PRECISION AND TECHNICAL DASHBOARD (10 MARKS)
===============================================================================

Include:

#include <iomanip>

Demonstrate the default decimal output before applying formatting.

Demonstrate setprecision() without fixed using a value such as:

double signalRatio = 3.14159;

Display it using:

setprecision(4)

Then demonstrate fixed with setprecision(2).

Display all environmental measurements, navigation results,
oxygen calculations, energy measurements and telemetry results
with exactly two digits after the decimal point.

Your final dashboard must contain these sections:

1. MISSION CONFIGURATION
2. ENVIRONMENTAL SENSOR READINGS
3. NAVIGATION ANALYSIS
4. OXYGEN SAMPLE ANALYSIS
5. BATTERY AND POWER MONITORING
6. DIGITAL TELEMETRY
7. DATA TYPE DEMONSTRATION
8. FINAL MISSION SUMMARY

Also display this sample mission storage path:

D:\ResearchMissions\DeepSea\Telemetry

Display the following text with quotation marks:

"DEEP SEA MISSION DATA"

Use appropriate escape sequences.

===============================================================================
STRICT CONCEPT RESTRICTIONS
===============================================================================

ALLOWED:

- int
- float
- double
- char
- bool
- string
- auto
- Variable declaration and assignment
- Constants using const
- cin and cout
- Arithmetic operators (+, -, *, /)
- Multiple variable declarations
- Chained assignments
- Scientific notation
- fixed
- setprecision()
- iostream
- string
- iomanip
- Comments
- Escape sequences
- Basic C++ program structure
- return 0

NOT ALLOWED:

- if / else
- switch
- for / while / do-while
- Arrays
- User-defined functions
- Classes and objects
- Pointers
- Vectors
- Advanced libraries
- Any concepts outside the studied syllabus

IMPORTANT:

1. Use separate variables for every sensor reading.
2. Do not use arrays or loops.
3. Initialize all auto variables at declaration.
4. Use appropriate data types.
5. Use single quotes for char values.
6. Use double quotes for string values.
7. Enter 1 or 0 for Boolean inputs.
8. Use fixed and setprecision(2) for the final dashboard.
9. Use single-word inputs with cin.
10. Choose sample values that avoid division by zero.
11. Ensure energy consumed does not exceed initial battery capacity
    and the remaining energy exceeds the declared energy reserve.

===============================================================================
EVALUATION SYSTEM (100 MARKS)
===============================================================================

Part A - Mission Configuration                 : 10 Marks
Part B - Environmental Analysis                : 15 Marks
Part C - Navigation Analysis                   : 15 Marks
Part D - Oxygen Sample Analysis                : 10 Marks
Part E - Battery and Power Analysis            : 15 Marks
Part F - Digital Telemetry                     : 10 Marks
Part G - Data Types Demonstration              : 15 Marks
Part H - Precision and Dashboard               : 10 Marks

TOTAL                                           : 100 MARKS

PASSING TARGET: 90/100

===============================================================================
IMPLEMENTATION PLAN
===============================================================================

Do not write the entire program immediately.

Follow these stages:

1. Prepare a complete variable declaration list.
2. Declare all constants.
3. Group variables by technical module.
4. Write mission configuration inputs.
5. Write environmental sensor inputs.
6. Write navigation inputs.
7. Write oxygen sample inputs.
8. Write battery inputs.
9. Write telemetry inputs.
10. Complete all calculations.
11. Complete auto, ASCII and scientific notation sections.
12. Generate the final technical dashboard.
13. Compile and test the entire program.

Compile after completing every major section.

Test every calculation independently.

===============================================================================
FINAL GOAL
===============================================================================

Build the complete Deep-Sea Mission Telemetry System independently.

Your code will be evaluated for:

- Correct data type selection.
- Accurate variable declarations.
- Correct constants.
- Input and output handling.
- Sensor unit conversions.
- Navigation calculations.
- Oxygen calculations.
- Battery calculations.
- Telemetry calculations.
- auto type deduction.
- Scientific notation.
- ASCII values.
- Decimal precision.
- Professional dashboard organization.
- Strict compliance with the studied syllabus.

A score of at least 90/100 is required to pass.

===============================================================================
                  END OF DEEP-SEA MASTER CHALLENGE
===============================================================================
*/

// WRITE YOUR COMPLETE C++ PROGRAM BELOW


#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    // =====================================================
    // PART 1: CONSTANT DECLARATIONS
    // =====================================================

    const double KPA_TO_PA = 1000.0;
    const double METERS_TO_FEET = 3.28084;
    const double MG_PER_GRAM = 1000.0;

    const double ENERGY_RESERVE = 50.0;

    const double BYTES_PER_MB = 1024.0 * 1024.0;
    const double SECONDS_PER_MINUTE = 60.0;


    // =====================================================
    // PART 2: MISSION CONFIGURATION AND VEHICLE IDENTITY
    // =====================================================

    string vehicleName;
    int missionIdentificationNumber;
    string operatorName;
    string researchLocation;
    int diveNumber;

    char vehicleCategory;

    bool isMissionActive;
    bool isCommunicationOperational;


    // =====================================================
    // PART 3: ENVIRONMENTAL SENSOR INPUT VARIABLES
    // =====================================================

    double waterTemperatureCelsius;
    double waterSalinityPSU;
    double waterPressureKPa;
    double oxygenConcentrationMgPerLitre;
    double waterSampleVolumeLitres;
    double waterDepthMetres;


    // Environmental sensor calculation variables

    double waterTemperatureFahrenheit;
    double waterTemperatureKelvin;
    double waterPressurePa;
    double waterDepthFeet;


    // =====================================================
    // PART 4: NAVIGATION VARIABLES
    // =====================================================

    double navigationDistanceSegmentOne;
    double navigationDistanceSegmentTwo;
    double navigationDistanceSegmentThree;

    double journeyDurationHours;
    double distanceFromResearchVessel;
    double returnJourneyDistance;

    // Navigation calculation variables

    double totalDistanceTravelled;
    double averageSpeed;
    double totalPlannedDistance;
    double returnJourneyTime;
    double totalPlannedJourneyTime;


    // =====================================================
    // PART 5: OXYGEN SAMPLE CALCULATION VARIABLES
    // =====================================================

    double oxygenMilligrams;
    double oxygenGrams;
    double oxygenMicrograms;


    // =====================================================
    // PART 6: BATTERY AND POWER VARIABLES
    // =====================================================

    double initialBatteryCapacity;

    double propulsionEnergy;
    double sonarEnergy;
    double cameraEnergy;
    double communicationEnergy;
    double scientificEquipmentEnergy;

    // Battery calculation variables

    double totalEnergyConsumed;
    double remainingEnergy;
    double energyConsumptionPercentage;
    double availableEnergy;


    // =====================================================
    // PART 7: DIGITAL TELEMETRY VARIABLES
    // =====================================================

    double scientificDataMB;
    double transmissionDurationMinutes;

    int observationFileCount;
    int successfulCommunicationSessions;

    // Telemetry calculation variables

    double dataBytes;
    double transmissionDurationSeconds;
    double transmissionSpeedMBPerMinute;
    double transmissionSpeedBytesPerSecond;


    // =====================================================
    // PART 8: AUTO KEYWORD VARIABLES
    // =====================================================

    auto autoInteger = 2501;
    auto autoFloat = 5.85f;
    auto autoDouble = 45678.90;
    auto autoCharacter = 'R';
    auto autoBoolean = true;
    auto autoString = string("DeepSea");


    // =====================================================
    // PART 9: SCIENTIFIC NOTATION VARIABLES
    // =====================================================

    double largeScientificValue = 45e3;
    double smallScientificValue = 25e-2;


    // =====================================================
    // PART 10: ASCII CHARACTER VARIABLES
    // =====================================================

    char characterA = 65;
    char characterB = 66;
    char characterC = 67;


    // =====================================================
    // PART 11: MULTIPLE DECLARATIONS AND CHAINED ASSIGNMENT
    // =====================================================

    int codeOne, codeTwo, codeThree;

    codeOne = codeTwo = codeThree = 100;


    // =====================================================
    // PART 12: DECIMAL PRECISION VARIABLE
    // =====================================================

    double signalRatio = 3.14159;


    // =====================================================
    // PART 13: MISSION CONFIGURATION INPUT
    // =====================================================

    cout << "\n============================================================" << endl;
    cout << "          DEEP-SEA RESEARCH SUBMERSIBLE SYSTEM" << endl;
    cout << "============================================================" << endl;

    cout << "\n========== MISSION CONFIGURATION ==========" << endl;

    cout << "Enter vehicle name (single word): ";
    cin >> vehicleName;

    cout << "Enter mission identification number: ";
    cin >> missionIdentificationNumber;

    cout << "Enter operator name (single word): ";
    cin >> operatorName;

    cout << "Enter research location (single word): ";
    cin >> researchLocation;

    cout << "Enter dive number: ";
    cin >> diveNumber;

    cout << "Enter vehicle category (single character): ";
    cin >> vehicleCategory;

    cout << "Is the mission active? (1 = Yes, 0 = No): ";
    cin >> isMissionActive;

    cout << "Is communication operational? (1 = Yes, 0 = No): ";
    cin >> isCommunicationOperational;


    // =====================================================
    // PART 14: ENVIRONMENTAL SENSOR INPUT
    // =====================================================

    cout << "\n========== ENVIRONMENTAL SENSOR READINGS ==========" << endl;

    cout << "Enter water temperature in Celsius: ";
    cin >> waterTemperatureCelsius;

    cout << "Enter water salinity in PSU: ";
    cin >> waterSalinityPSU;

    cout << "Enter water pressure in KPa: ";
    cin >> waterPressureKPa;

    cout << "Enter oxygen concentration in mg per litre: ";
    cin >> oxygenConcentrationMgPerLitre;

    cout << "Enter water sample volume in litres: ";
    cin >> waterSampleVolumeLitres;

    cout << "Enter water depth in metres: ";
    cin >> waterDepthMetres;


    // =====================================================
    // PART 15: NAVIGATION INPUT
    // =====================================================

    cout << "\n========== NAVIGATION INFORMATION ==========" << endl;

    cout << "Enter distance of navigation segment one (km): ";
    cin >> navigationDistanceSegmentOne;

    cout << "Enter distance of navigation segment two (km): ";
    cin >> navigationDistanceSegmentTwo;

    cout << "Enter distance of navigation segment three (km): ";
    cin >> navigationDistanceSegmentThree;

    cout << "Enter total journey duration in hours: ";
    cin >> journeyDurationHours;

    cout << "Enter distance from research vessel (km): ";
    cin >> distanceFromResearchVessel;

    cout << "Enter return journey distance (km): ";
    cin >> returnJourneyDistance;


    // =====================================================
    // PART 16: BATTERY AND POWER INPUT
    // =====================================================

    cout << "\n========== BATTERY AND POWER INFORMATION ==========" << endl;

    cout << "Enter initial battery capacity (Wh): ";
    cin >> initialBatteryCapacity;

    cout << "Enter propulsion energy consumed (Wh): ";
    cin >> propulsionEnergy;

    cout << "Enter sonar energy consumed (Wh): ";
    cin >> sonarEnergy;

    cout << "Enter camera energy consumed (Wh): ";
    cin >> cameraEnergy;

    cout << "Enter communication energy consumed (Wh): ";
    cin >> communicationEnergy;

    cout << "Enter scientific equipment energy consumed (Wh): ";
    cin >> scientificEquipmentEnergy;


    // =====================================================
    // PART 17: DIGITAL TELEMETRY INPUT
    // =====================================================

    cout << "\n========== DIGITAL TELEMETRY INFORMATION ==========" << endl;

    cout << "Enter scientific data recorded (MB): ";
    cin >> scientificDataMB;

    cout << "Enter transmission duration (minutes): ";
    cin >> transmissionDurationMinutes;

    cout << "Enter number of observation files: ";
    cin >> observationFileCount;

    cout << "Enter successful communication sessions: ";
    cin >> successfulCommunicationSessions;


    // =====================================================
    // PART 18: ENVIRONMENTAL SENSOR CALCULATIONS
    // =====================================================

    // Convert Celsius to Fahrenheit

    waterTemperatureFahrenheit =
        (waterTemperatureCelsius * 9.0 / 5.0) + 32.0;

    // Convert Celsius to Kelvin

    waterTemperatureKelvin =
        waterTemperatureCelsius + 273.15;

    // Convert KPa to Pascals

    waterPressurePa =
        waterPressureKPa * KPA_TO_PA;

    // Convert metres to feet

    waterDepthFeet =
        waterDepthMetres * METERS_TO_FEET;


    // =====================================================
    // PART 19: NAVIGATION CALCULATIONS
    // =====================================================

    // Calculate total distance travelled

    totalDistanceTravelled =
        navigationDistanceSegmentOne
        + navigationDistanceSegmentTwo
        + navigationDistanceSegmentThree;

    // Calculate average speed

    averageSpeed =
        totalDistanceTravelled / journeyDurationHours;

    // Calculate total planned distance

    totalPlannedDistance =
        totalDistanceTravelled + returnJourneyDistance;

    // Calculate estimated return journey time

    returnJourneyTime =
        returnJourneyDistance / averageSpeed;

    // Calculate total planned journey time

    totalPlannedJourneyTime =
        journeyDurationHours + returnJourneyTime;


    // =====================================================
    // PART 20: OXYGEN SAMPLE CALCULATIONS
    // =====================================================

    // Calculate oxygen content in milligrams

    oxygenMilligrams =
        oxygenConcentrationMgPerLitre * waterSampleVolumeLitres;

    // Convert milligrams to grams

    oxygenGrams =
        oxygenMilligrams / MG_PER_GRAM;

    // Convert milligrams to micrograms

    oxygenMicrograms =
        oxygenMilligrams * MG_PER_GRAM;


    // =====================================================
    // PART 21: BATTERY AND POWER CALCULATIONS
    // =====================================================

    // Calculate total energy consumption

    totalEnergyConsumed =
        propulsionEnergy
        + sonarEnergy
        + cameraEnergy
        + communicationEnergy
        + scientificEquipmentEnergy;

    // Calculate remaining battery energy

    remainingEnergy =
        initialBatteryCapacity - totalEnergyConsumed;

    // Calculate energy consumption percentage

    energyConsumptionPercentage =
        (totalEnergyConsumed / initialBatteryCapacity) * 100.0;

    // Calculate available energy after reserve

    availableEnergy =
        remainingEnergy - ENERGY_RESERVE;


    // =====================================================
    // PART 22: DIGITAL TELEMETRY CALCULATIONS
    // =====================================================

    // Convert megabytes into bytes

    dataBytes =
        scientificDataMB * BYTES_PER_MB;

    // Convert minutes into seconds

    transmissionDurationSeconds =
        transmissionDurationMinutes * SECONDS_PER_MINUTE;

    // Calculate transmission speed in MB per minute

    transmissionSpeedMBPerMinute =
        scientificDataMB / transmissionDurationMinutes;

    // Calculate transmission speed in bytes per second

    transmissionSpeedBytesPerSecond =
        dataBytes / transmissionDurationSeconds;


    // =====================================================
    // PART 23: DECIMAL PRECISION DEMONSTRATION
    // =====================================================

    cout << "\n========== DECIMAL PRECISION DEMONSTRATION ==========" << endl;

    // Default decimal output

    cout << "Default decimal output: " << signalRatio << endl;

    // setprecision without fixed

    cout << "setprecision(4) without fixed: ";
    cout << setprecision(4) << signalRatio << endl;

    // fixed with setprecision

    cout << fixed << setprecision(2);

    cout << "fixed with setprecision(2): ";
    cout << signalRatio << endl;


    // =====================================================
    // PART 24: FINAL MISSION TELEMETRY DASHBOARD
    // =====================================================

    cout << "\n\n============================================================" << endl;
    cout << "             DEEP SEA MISSION TELEMETRY REPORT" << endl;
    cout << "============================================================" << endl;

    cout << "\nReport Label:\t\"DEEP SEA MISSION DATA\"" << endl;

    cout << "Storage Path:\tD:\\ResearchMissions\\DeepSea\\Telemetry" << endl;


    // =====================================================
    // MISSION CONFIGURATION
    // =====================================================

    cout << "\n---------------- MISSION CONFIGURATION ----------------" << endl;

    cout << "Vehicle Name:\t\t" << vehicleName << endl;
    cout << "Mission ID:\t\t" << missionIdentificationNumber << endl;
    cout << "Operator Name:\t\t" << operatorName << endl;
    cout << "Research Location:\t" << researchLocation << endl;
    cout << "Dive Number:\t\t" << diveNumber << endl;
    cout << "Vehicle Category:\t" << vehicleCategory << endl;
    cout << "Mission Active:\t\t" << isMissionActive << endl;
    cout << "Communication Status:\t" << isCommunicationOperational << endl;


    // =====================================================
    // ENVIRONMENTAL SENSOR READINGS
    // =====================================================

    cout << "\n---------------- ENVIRONMENTAL SENSOR READINGS ----------------" << endl;

    cout << "Water Temperature (C):\t" << waterTemperatureCelsius << endl;
    cout << "Temperature (F):\t" << waterTemperatureFahrenheit << endl;
    cout << "Temperature (K):\t" << waterTemperatureKelvin << endl;
    cout << "Water Salinity (PSU):\t" << waterSalinityPSU << endl;
    cout << "Pressure (KPa):\t\t" << waterPressureKPa << endl;
    cout << "Pressure (Pa):\t\t" << waterPressurePa << endl;
    cout << "Oxygen Concentration:\t" << oxygenConcentrationMgPerLitre << endl;
    cout << "Water Sample Volume:\t" << waterSampleVolumeLitres << endl;
    cout << "Water Depth (Metres):\t" << waterDepthMetres << endl;
    cout << "Water Depth (Feet):\t" << waterDepthFeet << endl;


    // =====================================================
    // NAVIGATION ANALYSIS
    // =====================================================

    cout << "\n---------------- NAVIGATION ANALYSIS ----------------" << endl;

    cout << "Navigation Segment 1:\t" << navigationDistanceSegmentOne << endl;
    cout << "Navigation Segment 2:\t" << navigationDistanceSegmentTwo << endl;
    cout << "Navigation Segment 3:\t" << navigationDistanceSegmentThree << endl;

    cout << "Journey Duration:\t" << journeyDurationHours << endl;
    cout << "Distance From Vessel:\t" << distanceFromResearchVessel << endl;
    cout << "Return Distance:\t" << returnJourneyDistance << endl;

    cout << "Total Distance:\t\t" << totalDistanceTravelled << endl;
    cout << "Average Speed:\t\t" << averageSpeed << endl;
    cout << "Planned Distance:\t" << totalPlannedDistance << endl;
    cout << "Return Journey Time:\t" << returnJourneyTime << endl;
    cout << "Total Journey Time:\t" << totalPlannedJourneyTime << endl;


    // =====================================================
    // OXYGEN SAMPLE ANALYSIS
    // =====================================================

    cout << "\n---------------- OXYGEN SAMPLE ANALYSIS ----------------" << endl;

    cout << "Oxygen in Milligrams:\t" << oxygenMilligrams << endl;
    cout << "Oxygen in Grams:\t" << oxygenGrams << endl;
    cout << "Oxygen in Micrograms:\t" << oxygenMicrograms << endl;


    // =====================================================
    // BATTERY AND POWER MONITORING
    // =====================================================

    cout << "\n---------------- BATTERY AND POWER MONITORING ----------------" << endl;

    cout << "Initial Battery:\t" << initialBatteryCapacity << endl;
    cout << "Propulsion Energy:\t" << propulsionEnergy << endl;
    cout << "Sonar Energy:\t\t" << sonarEnergy << endl;
    cout << "Camera Energy:\t\t" << cameraEnergy << endl;
    cout << "Communication Energy:\t" << communicationEnergy << endl;
    cout << "Scientific Equipment:\t" << scientificEquipmentEnergy << endl;

    cout << "Total Energy Consumed:\t" << totalEnergyConsumed << endl;
    cout << "Remaining Energy:\t" << remainingEnergy << endl;
    cout << "Consumption Percentage:\t" << energyConsumptionPercentage << "%" << endl;
    cout << "Energy Reserve:\t\t" << ENERGY_RESERVE << endl;
    cout << "Available Energy:\t" << availableEnergy << endl;


    // =====================================================
    // DIGITAL TELEMETRY
    // =====================================================

    cout << "\n---------------- DIGITAL TELEMETRY ----------------" << endl;

    cout << "Scientific Data (MB):\t" << scientificDataMB << endl;
    cout << "Data Size (Bytes):\t" << dataBytes << endl;
    cout << "Transmission Minutes:\t" << transmissionDurationMinutes << endl;
    cout << "Transmission Seconds:\t" << transmissionDurationSeconds << endl;
    cout << "Observation Files:\t" << observationFileCount << endl;
    cout << "Communication Sessions:\t" << successfulCommunicationSessions << endl;

    cout << "Speed (MB/Minute):\t" << transmissionSpeedMBPerMinute << endl;
    cout << "Speed (Bytes/Second):\t" << transmissionSpeedBytesPerSecond << endl;


    // =====================================================
    // DATA TYPE DEMONSTRATION
    // =====================================================

    cout << "\n---------------- AUTO DATA TYPE DEMONSTRATION ----------------" << endl;

    cout << "Auto Integer:\t\t" << autoInteger << endl;
    cout << "Auto Float:\t\t" << autoFloat << endl;
    cout << "Auto Double:\t\t" << autoDouble << endl;
    cout << "Auto Character:\t\t" << autoCharacter << endl;
    cout << "Auto Boolean:\t\t" << autoBoolean << endl;
    cout << "Auto String:\t\t" << autoString << endl;


    // =====================================================
    // ASCII CHARACTER RESULTS
    // =====================================================

    cout << "\n---------------- ASCII CHARACTER RESULTS ----------------" << endl;

    cout << "ASCII 65:\t" << characterA << endl;
    cout << "ASCII 66:\t" << characterB << endl;
    cout << "ASCII 67:\t" << characterC << endl;

    cout << "Code One:\t" << codeOne << endl;
    cout << "Code Two:\t" << codeTwo << endl;
    cout << "Code Three:\t" << codeThree << endl;


    // =====================================================
    // SCIENTIFIC NOTATION RESULTS
    // =====================================================

    cout << "\n---------------- SCIENTIFIC NOTATION ----------------" << endl;

    cout << "Large Scientific Value:\t" << largeScientificValue << endl;
    cout << "Small Scientific Value:\t" << smallScientificValue << endl;


    // =====================================================
    // FINAL MISSION SUMMARY
    // =====================================================

    cout << "\n---------------- FINAL MISSION SUMMARY ----------------" << endl;

    cout << "Total Navigation Distance:\t" << totalDistanceTravelled << " km" << endl;
    cout << "Average Navigation Speed:\t" << averageSpeed << " km/h" << endl;
    cout << "Total Energy Consumed:\t\t" << totalEnergyConsumed << " Wh" << endl;
    cout << "Remaining Battery Energy:\t" << remainingEnergy << " Wh" << endl;
    cout << "Total Scientific Data:\t\t" << dataBytes << " Bytes" << endl;
    cout << "Total Planned Mission Time:\t" << totalPlannedJourneyTime << " Hours" << endl;


    cout << "\n============================================================" << endl;
    cout << "                 END OF MISSION REPORT" << endl;
    cout << "============================================================" << endl;

    return 0;
}

