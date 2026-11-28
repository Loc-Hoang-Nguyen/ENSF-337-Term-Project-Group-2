// Declares the Passenger class

#ifndef PASSENGER_H
#define PASSENGER_H

#include "FileRecordIO.h"

#include <string>

/* These are the length of passenger ID,
 * passenger name (for last name and first name both individually),
 * and phone number, use these to format the printing of tables
 */
#define P_ID_SIZE 5
#define P_NAME_SIZE 12
#define P_PHONE_SIZE 12

class Passenger{
    private:
        int passenger_id;
        std::string first_name;
        std::string last_name;
        std::string phone_number;
        int seat_row;
        char seat_letter;
    public:
        Passenger();
        /* PROMISES:
         *  Provides default/empty values for a Passenger object
         */

        Passenger(const PassengerRecord& source);
        /* PROMISES:
         *  Initializes values for a Passenger object using those in a PassengerRecord object
         */

        // Copy constructor, overloaded assignment operator, and destructor are not needed

        void print() const;
        /* PROMISES:
         *  Prints out the relevant data of a Passenger object that it is called on as one row
         */

        int getID() const;
        /* PROMISES:
         *  Returns the passenger_id of the Passenger object it is called on
         */

        int getSeatRow() const;
        /* PROMISES:
         *  Returns the seat_row of the Passenger object it is called on
         */

        char getSeatLetter() const;
        /* PROMISES:
         *  Returns the seat_letter of the Passenger object it is called on
         */

        const std::string& getFirstName() const;
        /* PROMISES:
         *  Returns the first_name of the Passenger object it is called on
         */

        const std::string& getLastName() const;
        /* PROMISES:
         *  Returns the last_name of the Passenger object it is called on
         */

        PassengerRecord getRecord(const std::string& flight_code) const;
        /* PROMISES:
         *  Return a PassengerRecord containing the relevant data of this Passenger object
         */
};

#endif
