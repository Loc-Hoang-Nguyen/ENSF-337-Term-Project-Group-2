// Declares the Flight class

#ifndef FLIGHT_H
#define FLIGHT_H

#include "FileRecordIO.h"
#include "Passenger.h"
#include "AirlineUtility.h"

#include <string>
#include <vector>

//This is the length of flight_code, origin, and destination, use them for output format
#define F_CODE_SIZE 5
#define F_ORG_SIZE 12
#define F_DEST_SIZE 12

class Flight {
    private:
        std::string flight_code;
        std::string origin;
        std::string destination;
        int number_of_rows;
        int seats_per_row;
        std::vector<Passenger> passengers;
        std::vector< std::vector<char> > seatMap;
    public:
        Flight();
        /* PROMISES:
         *  Provides default/empty values for a Flight object
         */

        Flight(const FlightRecord& source);
        /* PROMISES:
         *  Initializes a Flight object using the data in a FlightRecord object
         */

        //Copy constructor, overloaded assignment operator, and destructor are not needed
        
        void displaySeatMap() const;
        /* PROMISES:
         *  Prints the seat map for the Flight object it is called on
         */

        void displayPassengers() const;
        /* PROMISES:
         *  Prints all Passengers and their associated data for the Flight object it is called on
         */

        void displayFlight() const;
        /* PROMISES:
         *  Prints associated data for the Flight object it is called on
         */

        void addPassenger();
        /* PROMISES:
         *  Prompts the user for the information required to add a new Passenger to the Flight object it is called on
         *  If successful, the Passenger is added
         *  If unsuccessful, the Passenger is not added and the user is informed of the error
         */

        void removePassenger();
        /* PROMISES:
         *  Prompts the user for the passenger_id of a Passenger to remove from the Flight object it is called on
         *  If successful, the Passenger is removed
         *  If unsuccessful, no Passenger is removed and the user is informed of the error
         */

        const std::string& getFlightCode() const;
        /* PROMISES:
         *  Returns the flight_code for the Flight object it is called on
         */

        const std::string& getOrigin() const;
        /* PROMISES:
         *  Return the origin for the Flight object it is called on
         */

        const std::string& getDestination() const;
        /* PROMISES:
         *  Returns the destination for the Flight object it is called on
         */

        void getPassengerRecords(std::vector<PassengerRecord> &records) const;
        /* PROMISES:
         *  Gets a PassengerRecord object representative of each Passenger in the Flight, and appends them records
         */

        bool addPassengerInternal(const PassengerRecord &record, std::string &err_msg);
        /* REQUIRES:
         *  The flight_code for the PassengerRecord is the same as for the Flight object it is called on
         * PROMISES:
         *  Checks the Passenger passenger_id and seat location against all other Passengers of the Flight to prevent overlap
         *  Checks if the passenger_id and seat location is in range (i.e. if P_ID_SIZE is 5, number must not exceed 5 digits)
         *  Checks if seat location is in range of this Flight
         *  Verifies the correct format of all other Passenger values
         *  
         *  If valid, adds the PassengerRecord as a Passenger to the Flight
         * 
         *  If successful, returns true
         *  Otherwise, returns false and changes err_msg to the reason for failure
         */
};

#endif
