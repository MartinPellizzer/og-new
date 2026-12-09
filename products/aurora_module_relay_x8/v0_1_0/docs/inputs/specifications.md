<head>
<title>
Aurora: Module Relay x8
</title>
<subtitle>
Specifications
</subtitle>
</head>
<rev>
Version, Date, Author, Description
0.1.0, 2026-07-02, Martin Pellizzer, Starting version
</rev>
<body>

# 1. CORE

---

## 1.1 CORE Communication

---

### 1.1.1 CORE Communication Hardware

| Setting            | Value                                |
| ------------------ | ------------------------------------ |
| Physical interface | RS485 |
| Wires              | 2 wires (A, B) |

---

### 1.1.2 CORE Communication Software

| Setting            | Value                                |
| ------------------ | ------------------------------------ |
| Protocol           | Modbus |
| Mode               | RTU |
| Role               | Slave |
| Device ID          | 1                                 |
| Baud rate          | 9600 bps |
| Data bits          | 8 |
| Parity             | None  |
| Stop bits          | 1  |

---

#### 1.1.2.1 CORE Communication Software Modbus Register Map

The following table lists the address ranges for different modbus operations.

                | Address Range                     | Category                          |
                | --------------------------------- | ------------------------------------ |
                | 40001-40099 | Identification |
| 40101-40199 | Status |
| 40201-40299 | Diagnostic |
| 40301-40399 | Fault |
| 00001-00099 | Relay Driver |

---

The following table lists the specific addresses for each modbus operation.

                | Address                           | Parameter                          |
                | --------------------------------- | ------------------------------------ |
                | 40021 | Identification Electrical |
| 40031 | Identification Thermal |
| 40011 | Identification Hardware |
| 40001 | Identification Software |
| 00001 | Read/Write Relay Driver 1 |
| 00002 | Read/Write Relay Driver 2 |
| 00003 | Read/Write Relay Driver 3 |
| 00004 | Read/Write Relay Driver 4 |
| 00005 | Read/Write Relay Driver 5 |
| 00006 | Read/Write Relay Driver 6 |
| 00007 | Read/Write Relay Driver 7 |
| 00008 | Read/Write Relay Driver 8 |
| 40101 | Status Module |

---

### 1.1.3 CORE Read Identification

---

#### 1.1.3.1 CORE Read Identification Electrical

---

#### 1.1.3.2 CORE Read Identification Thermal

---

#### 1.1.3.3 CORE Read Identification Hardware

---

#### 1.1.3.4 CORE Read Identification Software Vendor ID

CORE (Master) shall request to the Realy Module (Slave) the software Vendor ID identification by sending the following message.

























| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | 00 |
| CRC-16 - Low Byte                 | 00  |

The complete response data frame is: 01 03 00 00 00 01 00 00

The Relay Module (Slave) shall respond to CORE (Master) with the software Vendor ID using the following message.
















| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 00 |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 01 03 02 00 00 XX XX

---

#### 1.1.3.5 CORE Read Identification Software Product ID

CORE (Master) shall request to the Realy Module (Slave) the software Product ID identification by sending the following message.


























| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | 00 |
| CRC-16 - Low Byte                 | 00  |

The complete response data frame is: 01 03 00 00 00 01 00 00

The Relay Module (Slave) shall respond to CORE (Master) with the software Product ID using the following message.

















| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 00 |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 01 03 02 00 00 XX XX

---

#### 1.1.3.6 CORE Read Identification Software Major Revision

CORE (Master) shall request to the Realy Module (Slave) the software Major Revision identification by sending the following message.



























| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | 00 |
| CRC-16 - Low Byte                 | 00  |

The complete response data frame is: 01 03 00 00 00 01 00 00

The Relay Module (Slave) shall respond to CORE (Master) with the software Major Revision using the following message.


















| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 00 |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 01 03 02 00 00 XX XX

---

#### 1.1.3.7 CORE Read Identification Software Minor Revision

CORE (Master) shall request to the Realy Module (Slave) the software Minor Revision identification by sending the following message.



























| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | 00 |
| CRC-16 - Low Byte                 | 00  |

The complete response data frame is: 01 03 00 00 00 01 00 00

The Relay Module (Slave) shall respond to CORE (Master) with the software Minor Revision using the following message.


















| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 00 |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 01 03 02 00 00 XX XX

---

#### 1.1.3.8 CORE Read Identification Software Patch Revision

CORE (Master) shall request to the Realy Module (Slave) the software Patch Revision identification by sending the following message.



























| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | 00 |
| CRC-16 - Low Byte                 | 00  |

The complete response data frame is: 01 03 00 00 00 01 00 00

The Relay Module (Slave) shall respond to CORE (Master) with the software Patch Revision using the following message.


















| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 03 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 00 |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 01 03 02 00 00 XX XX

---

## 1.2 CORE Write

---

### 1.2.1 CORE Write Turn ON Relay Driver

---

#### 1.2.1.1 CORE Write Turn ON Relay Driver 1

The Relay Module (Slave) shall turn ON the Relay Driver 1 when CORE (Master) sends the following message.


| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 01 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 5D  |

The complete response data frame is: 1 5 0 1 0 1 5D CA

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 01 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 5D  |

The complete response data frame is: 1 5 0 1 0 1 5D CA

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_1 = "00001";
    uint16_t address_coil_1_zero_based = atoi(address_coil_1) - 1;

    ret = node.writeSingleCoil(address_coil_1_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_1 = "00001";
    uint16_t address_coil_1_zero_based = atoi(address_coil_1) - 1;

    if (address == address_coil_1_zero_based)
    {
        relay_1_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_1_PIN, relay_1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.1.2 CORE Write Turn ON Relay Driver 2

The Relay Module (Slave) shall turn ON the Relay Driver 2 when CORE (Master) sends the following message.


| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 02 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | AD  |

The complete response data frame is: 1 5 0 2 0 1 AD CA

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 02 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | AD  |

The complete response data frame is: 1 5 0 2 0 1 AD CA

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_2 = "00002";
    uint16_t address_coil_2_zero_based = atoi(address_coil_2) - 1;

    ret = node.writeSingleCoil(address_coil_2_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_2_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_2 = "00002";
    uint16_t address_coil_2_zero_based = atoi(address_coil_2) - 1;

    if (address == address_coil_2_zero_based)
    {
        relay_2_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_2_PIN, relay_2_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.1.3 CORE Write Turn ON Relay Driver 3

The Relay Module (Slave) shall turn ON the Relay Driver 3 when CORE (Master) sends the following message.


| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 03 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | 0A |
| CRC-16 - Low Byte                 | FC  |

The complete response data frame is: 1 5 0 3 0 1 FC 0A

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 03 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | 0A |
| CRC-16 - Low Byte                 | FC  |

The complete response data frame is: 1 5 0 3 0 1 FC 0A

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_3 = "00003";
    uint16_t address_coil_3_zero_based = atoi(address_coil_3) - 1;

    ret = node.writeSingleCoil(address_coil_3_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_3_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_3 = "00003";
    uint16_t address_coil_3_zero_based = atoi(address_coil_3) - 1;

    if (address == address_coil_3_zero_based)
    {
        relay_3_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_3_PIN, relay_3_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.1.4 CORE Write Turn ON Relay Driver 4

The Relay Module (Slave) shall turn ON the Relay Driver 4 when CORE (Master) sends the following message.


| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 04 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | 4D  |

The complete response data frame is: 1 5 0 4 0 1 4D CB

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 04 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | 4D  |

The complete response data frame is: 1 5 0 4 0 1 4D CB

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_4 = "00004";
    uint16_t address_coil_4_zero_based = atoi(address_coil_4) - 1;

    ret = node.writeSingleCoil(address_coil_4_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_4_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_4 = "00004";
    uint16_t address_coil_4_zero_based = atoi(address_coil_4) - 1;

    if (address == address_coil_4_zero_based)
    {
        relay_4_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_4_PIN, relay_4_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.1.5 CORE Write Turn ON Relay Driver 5

The Relay Module (Slave) shall turn ON the Relay Driver 5 when CORE (Master) sends the following message.


| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 05 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | 1C  |

The complete response data frame is: 1 5 0 5 0 1 1C 0B

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 05 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | 1C  |

The complete response data frame is: 1 5 0 5 0 1 1C 0B

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_5 = "00005";
    uint16_t address_coil_5_zero_based = atoi(address_coil_5) - 1;

    ret = node.writeSingleCoil(address_coil_5_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_5_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_5 = "00005";
    uint16_t address_coil_5_zero_based = atoi(address_coil_5) - 1;

    if (address == address_coil_5_zero_based)
    {
        relay_5_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_5_PIN, relay_5_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.1.6 CORE Write Turn ON Relay Driver 6

The Relay Module (Slave) shall turn ON the Relay Driver 6 when CORE (Master) sends the following message.


| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 06 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | EC  |

The complete response data frame is: 1 5 0 6 0 1 EC 0B

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 06 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | EC  |

The complete response data frame is: 1 5 0 6 0 1 EC 0B

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_6 = "00006";
    uint16_t address_coil_6_zero_based = atoi(address_coil_6) - 1;

    ret = node.writeSingleCoil(address_coil_6_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_6_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_6 = "00006";
    uint16_t address_coil_6_zero_based = atoi(address_coil_6) - 1;

    if (address == address_coil_6_zero_based)
    {
        relay_6_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_6_PIN, relay_6_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.1.7 CORE Write Turn ON Relay Driver 7

The Relay Module (Slave) shall turn ON the Relay Driver 7 when CORE (Master) sends the following message.


| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 07 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | BD  |

The complete response data frame is: 1 5 0 7 0 1 BD CB

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 07 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | BD  |

The complete response data frame is: 1 5 0 7 0 1 BD CB

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_7 = "00007";
    uint16_t address_coil_7_zero_based = atoi(address_coil_7) - 1;

    ret = node.writeSingleCoil(address_coil_7_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_7_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_7 = "00007";
    uint16_t address_coil_7_zero_based = atoi(address_coil_7) - 1;

    if (address == address_coil_7_zero_based)
    {
        relay_7_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_7_PIN, relay_7_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.1.8 CORE Write Turn ON Relay Driver 8

The Relay Module (Slave) shall turn ON the Relay Driver 8 when CORE (Master) sends the following message.


| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 08 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | C8 |
| CRC-16 - Low Byte                 | 8D  |

The complete response data frame is: 1 5 0 8 0 1 8D C8

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 08 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 01 |
| CRC-16 - High Byte                | C8 |
| CRC-16 - Low Byte                 | 8D  |

The complete response data frame is: 1 5 0 8 0 1 8D C8

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_8 = "00008";
    uint16_t address_coil_8_zero_based = atoi(address_coil_8) - 1;

    ret = node.writeSingleCoil(address_coil_8_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_8_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_8 = "00008";
    uint16_t address_coil_8_zero_based = atoi(address_coil_8) - 1;

    if (address == address_coil_8_zero_based)
    {
        relay_8_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_8_PIN, relay_8_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

### 1.2.2 CORE Write Turn OFF Relay Driver

---

#### 1.2.2.1 CORE Write Turn OFF Relay Driver 1

The Relay Module (Slave) shall turn OFF the Relay Driver 1 when CORE (Master) sends the following message.




| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 01 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 0A |
| CRC-16 - Low Byte                 | 9C  |

The complete response data frame is: 1 5 0 1 0 0 9C 0A

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 01 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 0A |
| CRC-16 - Low Byte                 | 9C  |

The complete response data frame is: 1 5 0 1 0 0 9C 0A

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_1 = "00001";
    uint16_t address_coil_1_zero_based = atoi(address_coil_1) - 1;

    ret = node.writeSingleCoil(address_coil_1_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_1 = "00001";
    uint16_t address_coil_1_zero_based = atoi(address_coil_1) - 1;

    if (address == address_coil_1_zero_based)
    {
        relay_1_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_1_PIN, relay_1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.2.2 CORE Write Turn OFF Relay Driver 2

The Relay Module (Slave) shall turn OFF the Relay Driver 2 when CORE (Master) sends the following message.





| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 02 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 0A |
| CRC-16 - Low Byte                 | 6C  |

The complete response data frame is: 1 5 0 2 0 0 6C 0A

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 02 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 0A |
| CRC-16 - Low Byte                 | 6C  |

The complete response data frame is: 1 5 0 2 0 0 6C 0A

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_2 = "00002";
    uint16_t address_coil_2_zero_based = atoi(address_coil_2) - 1;

    ret = node.writeSingleCoil(address_coil_2_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_2_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_2 = "00002";
    uint16_t address_coil_2_zero_based = atoi(address_coil_2) - 1;

    if (address == address_coil_2_zero_based)
    {
        relay_2_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_2_PIN, relay_2_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.2.3 CORE Write Turn OFF Relay Driver 3

The Relay Module (Slave) shall turn OFF the Relay Driver 3 when CORE (Master) sends the following message.






| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 03 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 3D  |

The complete response data frame is: 1 5 0 3 0 0 3D CA

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 03 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 3D  |

The complete response data frame is: 1 5 0 3 0 0 3D CA

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_3 = "00003";
    uint16_t address_coil_3_zero_based = atoi(address_coil_3) - 1;

    ret = node.writeSingleCoil(address_coil_3_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_3_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_3 = "00003";
    uint16_t address_coil_3_zero_based = atoi(address_coil_3) - 1;

    if (address == address_coil_3_zero_based)
    {
        relay_3_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_3_PIN, relay_3_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.2.4 CORE Write Turn OFF Relay Driver 4

The Relay Module (Slave) shall turn OFF the Relay Driver 4 when CORE (Master) sends the following message.






| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 04 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | 8C  |

The complete response data frame is: 1 5 0 4 0 0 8C 0B

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 04 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | 8C  |

The complete response data frame is: 1 5 0 4 0 0 8C 0B

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_4 = "00004";
    uint16_t address_coil_4_zero_based = atoi(address_coil_4) - 1;

    ret = node.writeSingleCoil(address_coil_4_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_4_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_4 = "00004";
    uint16_t address_coil_4_zero_based = atoi(address_coil_4) - 1;

    if (address == address_coil_4_zero_based)
    {
        relay_4_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_4_PIN, relay_4_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.2.5 CORE Write Turn OFF Relay Driver 5

The Relay Module (Slave) shall turn OFF the Relay Driver 5 when CORE (Master) sends the following message.






| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 05 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | DD  |

The complete response data frame is: 1 5 0 5 0 0 DD CB

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 05 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | DD  |

The complete response data frame is: 1 5 0 5 0 0 DD CB

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_5 = "00005";
    uint16_t address_coil_5_zero_based = atoi(address_coil_5) - 1;

    ret = node.writeSingleCoil(address_coil_5_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_5_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_5 = "00005";
    uint16_t address_coil_5_zero_based = atoi(address_coil_5) - 1;

    if (address == address_coil_5_zero_based)
    {
        relay_5_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_5_PIN, relay_5_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.2.6 CORE Write Turn OFF Relay Driver 6

The Relay Module (Slave) shall turn OFF the Relay Driver 6 when CORE (Master) sends the following message.






| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 06 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | 2D  |

The complete response data frame is: 1 5 0 6 0 0 2D CB

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 06 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | 2D  |

The complete response data frame is: 1 5 0 6 0 0 2D CB

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_6 = "00006";
    uint16_t address_coil_6_zero_based = atoi(address_coil_6) - 1;

    ret = node.writeSingleCoil(address_coil_6_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_6_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_6 = "00006";
    uint16_t address_coil_6_zero_based = atoi(address_coil_6) - 1;

    if (address == address_coil_6_zero_based)
    {
        relay_6_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_6_PIN, relay_6_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.2.7 CORE Write Turn OFF Relay Driver 7

The Relay Module (Slave) shall turn OFF the Relay Driver 7 when CORE (Master) sends the following message.






| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 07 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | 7C  |

The complete response data frame is: 1 5 0 7 0 0 7C 0B

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 07 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | 7C  |

The complete response data frame is: 1 5 0 7 0 0 7C 0B

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_7 = "00007";
    uint16_t address_coil_7_zero_based = atoi(address_coil_7) - 1;

    ret = node.writeSingleCoil(address_coil_7_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_7_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_7 = "00007";
    uint16_t address_coil_7_zero_based = atoi(address_coil_7) - 1;

    if (address == address_coil_7_zero_based)
    {
        relay_7_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_7_PIN, relay_7_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.2.2.8 CORE Write Turn OFF Relay Driver 8

The Relay Module (Slave) shall turn OFF the Relay Driver 8 when CORE (Master) sends the following message.






| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 08 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 08 |
| CRC-16 - Low Byte                 | 4C  |

The complete response data frame is: 1 5 0 8 0 0 4C 08

| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 05 |
| Output Address - High Byte        | 00 |
| Output Address - Low Byte         | 08 |
| Output Value - High Byte          | 00 |
| Output Value - Low Byte           | 00 |
| CRC-16 - High Byte                | 08 |
| CRC-16 - Low Byte                 | 4C  |

The complete response data frame is: 1 5 0 8 0 0 4C 08

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 5 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 5 XX XX XX

---

Example CORE (Master) Code:

```arduino
#include <ModbusMaster.h>
ModbusMaster node;

HardwareSerial Sender(1);

#define RE_DE_PIN 16
void preTransmission() digitalWrite(RE_DE_PIN, HIGH);
void postTransmission() digitalWrite(RE_DE_PIN, LOW);

int device_id = 1

// ...

void setup() 
{
    // ...

    pinMode(RE_DE_PIN, OUTPUT);
    digitalWrite(RE_DE_PIN, LOW);

    node.begin(device_id, Sender);
    node.preTransmission(preTransmission);
    node.postTransmission(postTransmission);

    // ...
}

void loop()
{
    // ...

    const char* address_coil_8 = "00008";
    uint16_t address_coil_8_zero_based = atoi(address_coil_8) - 1;

    ret = node.writeSingleCoil(address_coil_8_zero_based, 0xFF00);
    if (ret == node.ku8MBSuccess)
    {
        // ...
    }
    else
    {
        // ...
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay_8_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_WRITE_COILS] = writeDigitalOut; // FC05

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t writeDigitalOut(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    // ...

    const char* address_coil_8 = "00008";
    uint16_t address_coil_8_zero_based = atoi(address_coil_8) - 1;

    if (address == address_coil_8_zero_based)
    {
        relay_8_state = slave.readCoilFromBuffer(0);
        digitalWrite(RELAY_DRIVER_8_PIN, relay_8_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

## 1.3 CORE Read

---

### 1.3.1 CORE Read Status

---

#### 1.3.1.1 CORE Read Status Module Initializing

The Relay Module (Slave) shall report its status when CORE (Master) sends the following message.










| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 31  |

The complete response data frame is: 01 04 00 00 00 01 31 CA

The Relay Module (Slave) shall respond to CORE (Master) with the status "INITIALIZING", if in such state, using the following message.









| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 00 |
| CRC-16 - High Byte                | 30 |
| CRC-16 - Low Byte                 | B9  |

The complete response data frame is: 01 04 02 00 00 B9 30

---

#### 1.3.1.2 CORE Read Status Module Ready

The Relay Module (Slave) shall report its status when CORE (Master) sends the following message.












| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 31  |

The complete response data frame is: 01 04 00 00 00 01 31 CA

The Relay Module (Slave) shall respond to CORE (Master) with the status "READY", if in such state, using the following message.











| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 01 |
| CRC-16 - High Byte                | F0 |
| CRC-16 - Low Byte                 | 78  |

The complete response data frame is: 01 04 02 00 01 78 F0

---

#### 1.3.1.3 CORE Read Status Module Operating

The Relay Module (Slave) shall report its status when CORE (Master) sends the following message.













| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 31  |

The complete response data frame is: 01 04 00 00 00 01 31 CA

The Relay Module (Slave) shall respond to CORE (Master) with the status "OPERATING", if in such state, using the following message.












| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 02 |
| CRC-16 - High Byte                | F1 |
| CRC-16 - Low Byte                 | 38  |

The complete response data frame is: 01 04 02 00 02 38 F1

---

#### 1.3.1.4 CORE Read Status Module Warning

The Relay Module (Slave) shall report its status when CORE (Master) sends the following message.














| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 31  |

The complete response data frame is: 01 04 00 00 00 01 31 CA

The Relay Module (Slave) shall respond to CORE (Master) with the status "WARNING", if in such state, using the following message.













| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 03 |
| CRC-16 - High Byte                | 31 |
| CRC-16 - Low Byte                 | F9  |

The complete response data frame is: 01 04 02 00 03 F9 31

---

#### 1.3.1.5 CORE Read Status Module Fault

The Relay Module (Slave) shall report its status when CORE (Master) sends the following message.














| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 31  |

The complete response data frame is: 01 04 00 00 00 01 31 CA

The Relay Module (Slave) shall respond to CORE (Master) with the status "FAULT", if in such state, using the following message.













| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 04 |
| CRC-16 - High Byte                | F3 |
| CRC-16 - Low Byte                 | B8  |

The complete response data frame is: 01 04 02 00 04 B8 F3

---

#### 1.3.1.6 CORE Read Status Module Maintenance

The Relay Module (Slave) shall report its status when CORE (Master) sends the following message.














| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 31  |

The complete response data frame is: 01 04 00 00 00 01 31 CA

The Relay Module (Slave) shall respond to CORE (Master) with the status "MAINTENANCE", if in such state, using the following message.













| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 05 |
| CRC-16 - High Byte                | 33 |
| CRC-16 - Low Byte                 | 79  |

The complete response data frame is: 01 04 02 00 05 79 33

---

#### 1.3.1.7 CORE Read Status Module Offline

The Relay Module (Slave) shall report its status when CORE (Master) sends the following message.














| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 00 |
| Quantity of Registers - High Byte | 00 |
| Quantity of Registers - Low Byte  | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 31  |

The complete response data frame is: 01 04 00 00 00 01 31 CA

The Relay Module (Slave) shall respond to CORE (Master) with the status "OFFLINE", if in such state, using the following message.













| Setting                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 04 |
| Byte Count                        | 02 |
| Register Data - High Byte         | 00 |
| Register Data - Low Byte          | 06 |
| CRC-16 - High Byte                | 32 |
| CRC-16 - Low Byte                 | 39  |

The complete response data frame is: 01 04 02 00 06 39 32

---

### 1.3.2 CORE Read Status Relay Driver

---

#### 1.3.2.1 CORE Read Status Relay Driver 1

CORE (Master) shall request to the Realy Module (Slave) the software Status of Relay Driver 1 by sending the following message.






| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 01 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 01 |
| Quantity of Coils - High Byte     | 00 |
| Quantity of Coils - Low Byte      | 01 |
| CRC-16 - High Byte                | 0A |
| CRC-16 - Low Byte                 | AC  |

The complete response data frame is: 1 1 0 1 0 1 AC 0A

The Relay Module (Slave) shall respond to CORE (Master) with the Status of Relay Driver 1 using the following message. The accepted return values are 0 and 1. If the output is 0FF, return 0. If the output is ON, return 1.






| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Byte Count                        | 1 |
| Register Data - High Byte         | XX |
| Register Data - Low Byte          | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 1 1 1 XX XX XX XX

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 1 XX XX XX

---

Example CORE (Master) Code:

```arduino
void loop()
{
    // ...

    const char* address_coil_1 = "00001";
    uint16_t address_coil_1_zero_based = atoi(address_coil_1) - 1;
    ret = node.readDiscreteInputs(address_coil_1_zero_based, 1);
    if (ret == node.ku8MBSuccess)
    {
        int nn = node.getResponseBuffer(0);
        Serial.print("digital read RELAY_DRIVER_1_PIN:");
        Serial.println(nn);
        lcd.setCursor(0, 1);
        lcd.print(nn);
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_READ_DISCRETE_INPUTS] = readDiscreteInputs; // FC02

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t readDiscreteInputs(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    if (length != 1) return STATUS_ILLEGAL_DATA_VALUE;

    // ...

    if (address == 1)
    {
        // Serial.print("RELAY 1 STATE: ");
        // Serial.println(relay1_state);

        slave.writeCoilToBuffer(1, relay1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.3.2.2 CORE Read Status Relay Driver 2

CORE (Master) shall request to the Realy Module (Slave) the software Status of Relay Driver 2 by sending the following message.








| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 01 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 02 |
| Quantity of Coils - High Byte     | 00 |
| Quantity of Coils - Low Byte      | 01 |
| CRC-16 - High Byte                | 0A |
| CRC-16 - Low Byte                 | 5C  |

The complete response data frame is: 1 1 0 2 0 1 5C 0A

The Relay Module (Slave) shall respond to CORE (Master) with the Status of Relay Driver 2 using the following message.





| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Byte Count                        | 1 |
| Register Data - High Byte         | XX |
| Register Data - Low Byte          | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 1 1 1 XX XX XX XX

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 1 XX XX XX

---

Example CORE (Master) Code:

```arduino
void loop()
{
    // ...

    const char* address_coil_2 = "00002";
    uint16_t address_coil_2_zero_based = atoi(address_coil_2) - 1;
    ret = node.readDiscreteInputs(address_coil_2_zero_based, 1);
    if (ret == node.ku8MBSuccess)
    {
        int nn = node.getResponseBuffer(0);
        Serial.print("digital read RELAY_DRIVER_2_PIN:");
        Serial.println(nn);
        lcd.setCursor(0, 1);
        lcd.print(nn);
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_READ_DISCRETE_INPUTS] = readDiscreteInputs; // FC02

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t readDiscreteInputs(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    if (length != 1) return STATUS_ILLEGAL_DATA_VALUE;

    // ...

    if (address == 2)
    {
        // Serial.print("RELAY 2 STATE: ");
        // Serial.println(relay1_state);

        slave.writeCoilToBuffer(2, relay1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.3.2.3 CORE Read Status Relay Driver 3

CORE (Master) shall request to the Realy Module (Slave) the software Status of Relay Driver 3 by sending the following message.








| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 01 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 03 |
| Quantity of Coils - High Byte     | 00 |
| Quantity of Coils - Low Byte      | 01 |
| CRC-16 - High Byte                | CA |
| CRC-16 - Low Byte                 | 0D  |

The complete response data frame is: 1 1 0 3 0 1 0D CA

The Relay Module (Slave) shall respond to CORE (Master) with the Status of Relay Driver 3 using the following message.






| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Byte Count                        | 1 |
| Register Data - High Byte         | XX |
| Register Data - Low Byte          | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 1 1 1 XX XX XX XX

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 1 XX XX XX

---

Example CORE (Master) Code:

```arduino
void loop()
{
    // ...

    const char* address_coil_3 = "00003";
    uint16_t address_coil_3_zero_based = atoi(address_coil_3) - 1;
    ret = node.readDiscreteInputs(address_coil_3_zero_based, 1);
    if (ret == node.ku8MBSuccess)
    {
        int nn = node.getResponseBuffer(0);
        Serial.print("digital read RELAY_DRIVER_3_PIN:");
        Serial.println(nn);
        lcd.setCursor(0, 1);
        lcd.print(nn);
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_READ_DISCRETE_INPUTS] = readDiscreteInputs; // FC02

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t readDiscreteInputs(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    if (length != 1) return STATUS_ILLEGAL_DATA_VALUE;

    // ...

    if (address == 3)
    {
        // Serial.print("RELAY 3 STATE: ");
        // Serial.println(relay1_state);

        slave.writeCoilToBuffer(3, relay1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.3.2.4 CORE Read Status Relay Driver 4

CORE (Master) shall request to the Realy Module (Slave) the software Status of Relay Driver 4 by sending the following message.








| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 01 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 04 |
| Quantity of Coils - High Byte     | 00 |
| Quantity of Coils - Low Byte      | 01 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | BC  |

The complete response data frame is: 1 1 0 4 0 1 BC 0B

The Relay Module (Slave) shall respond to CORE (Master) with the Status of Relay Driver 4 using the following message.






| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Byte Count                        | 1 |
| Register Data - High Byte         | XX |
| Register Data - Low Byte          | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 1 1 1 XX XX XX XX

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 1 XX XX XX

---

Example CORE (Master) Code:

```arduino
void loop()
{
    // ...

    const char* address_coil_4 = "00004";
    uint16_t address_coil_4_zero_based = atoi(address_coil_4) - 1;
    ret = node.readDiscreteInputs(address_coil_4_zero_based, 1);
    if (ret == node.ku8MBSuccess)
    {
        int nn = node.getResponseBuffer(0);
        Serial.print("digital read RELAY_DRIVER_4_PIN:");
        Serial.println(nn);
        lcd.setCursor(0, 1);
        lcd.print(nn);
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_READ_DISCRETE_INPUTS] = readDiscreteInputs; // FC02

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t readDiscreteInputs(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    if (length != 1) return STATUS_ILLEGAL_DATA_VALUE;

    // ...

    if (address == 4)
    {
        // Serial.print("RELAY 4 STATE: ");
        // Serial.println(relay1_state);

        slave.writeCoilToBuffer(4, relay1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.3.2.5 CORE Read Status Relay Driver 5

CORE (Master) shall request to the Realy Module (Slave) the software Status of Relay Driver 5 by sending the following message.








| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 01 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 05 |
| Quantity of Coils - High Byte     | 00 |
| Quantity of Coils - Low Byte      | 01 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | ED  |

The complete response data frame is: 1 1 0 5 0 1 ED CB

The Relay Module (Slave) shall respond to CORE (Master) with the Status of Relay Driver 5 using the following message.






| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Byte Count                        | 1 |
| Register Data - High Byte         | XX |
| Register Data - Low Byte          | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 1 1 1 XX XX XX XX

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 1 XX XX XX

---

Example CORE (Master) Code:

```arduino
void loop()
{
    // ...

    const char* address_coil_5 = "00005";
    uint16_t address_coil_5_zero_based = atoi(address_coil_5) - 1;
    ret = node.readDiscreteInputs(address_coil_5_zero_based, 1);
    if (ret == node.ku8MBSuccess)
    {
        int nn = node.getResponseBuffer(0);
        Serial.print("digital read RELAY_DRIVER_5_PIN:");
        Serial.println(nn);
        lcd.setCursor(0, 1);
        lcd.print(nn);
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_READ_DISCRETE_INPUTS] = readDiscreteInputs; // FC02

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t readDiscreteInputs(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    if (length != 1) return STATUS_ILLEGAL_DATA_VALUE;

    // ...

    if (address == 5)
    {
        // Serial.print("RELAY 5 STATE: ");
        // Serial.println(relay1_state);

        slave.writeCoilToBuffer(5, relay1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.3.2.6 CORE Read Status Relay Driver 6

CORE (Master) shall request to the Realy Module (Slave) the software Status of Relay Driver 6 by sending the following message.








| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 01 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 06 |
| Quantity of Coils - High Byte     | 00 |
| Quantity of Coils - Low Byte      | 01 |
| CRC-16 - High Byte                | CB |
| CRC-16 - Low Byte                 | 1D  |

The complete response data frame is: 1 1 0 6 0 1 1D CB

The Relay Module (Slave) shall respond to CORE (Master) with the Status of Relay Driver 6 using the following message.






| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Byte Count                        | 1 |
| Register Data - High Byte         | XX |
| Register Data - Low Byte          | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 1 1 1 XX XX XX XX

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 1 XX XX XX

---

Example CORE (Master) Code:

```arduino
void loop()
{
    // ...

    const char* address_coil_6 = "00006";
    uint16_t address_coil_6_zero_based = atoi(address_coil_6) - 1;
    ret = node.readDiscreteInputs(address_coil_6_zero_based, 1);
    if (ret == node.ku8MBSuccess)
    {
        int nn = node.getResponseBuffer(0);
        Serial.print("digital read RELAY_DRIVER_6_PIN:");
        Serial.println(nn);
        lcd.setCursor(0, 1);
        lcd.print(nn);
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_READ_DISCRETE_INPUTS] = readDiscreteInputs; // FC02

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t readDiscreteInputs(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    if (length != 1) return STATUS_ILLEGAL_DATA_VALUE;

    // ...

    if (address == 6)
    {
        // Serial.print("RELAY 6 STATE: ");
        // Serial.println(relay1_state);

        slave.writeCoilToBuffer(6, relay1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.3.2.7 CORE Read Status Relay Driver 7

CORE (Master) shall request to the Realy Module (Slave) the software Status of Relay Driver 7 by sending the following message.








| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 01 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 07 |
| Quantity of Coils - High Byte     | 00 |
| Quantity of Coils - Low Byte      | 01 |
| CRC-16 - High Byte                | 0B |
| CRC-16 - Low Byte                 | 4C  |

The complete response data frame is: 1 1 0 7 0 1 4C 0B

The Relay Module (Slave) shall respond to CORE (Master) with the Status of Relay Driver 7 using the following message.






| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Byte Count                        | 1 |
| Register Data - High Byte         | XX |
| Register Data - Low Byte          | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 1 1 1 XX XX XX XX

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 1 XX XX XX

---

Example CORE (Master) Code:

```arduino
void loop()
{
    // ...

    const char* address_coil_7 = "00007";
    uint16_t address_coil_7_zero_based = atoi(address_coil_7) - 1;
    ret = node.readDiscreteInputs(address_coil_7_zero_based, 1);
    if (ret == node.ku8MBSuccess)
    {
        int nn = node.getResponseBuffer(0);
        Serial.print("digital read RELAY_DRIVER_7_PIN:");
        Serial.println(nn);
        lcd.setCursor(0, 1);
        lcd.print(nn);
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_READ_DISCRETE_INPUTS] = readDiscreteInputs; // FC02

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t readDiscreteInputs(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    if (length != 1) return STATUS_ILLEGAL_DATA_VALUE;

    // ...

    if (address == 7)
    {
        // Serial.print("RELAY 7 STATE: ");
        // Serial.println(relay1_state);

        slave.writeCoilToBuffer(7, relay1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

#### 1.3.2.8 CORE Read Status Relay Driver 8

CORE (Master) shall request to the Realy Module (Slave) the software Status of Relay Driver 8 by sending the following message.








| Field                             | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 01 |
| Function Code                     | 01 |
| Starting Address - High Byte      | 00 |
| Starting Address - Low Byte       | 08 |
| Quantity of Coils - High Byte     | 00 |
| Quantity of Coils - Low Byte      | 01 |
| CRC-16 - High Byte                | 08 |
| CRC-16 - Low Byte                 | 7C  |

The complete response data frame is: 1 1 0 8 0 1 7C 08

The Relay Module (Slave) shall respond to CORE (Master) with the Status of Relay Driver 8 using the following message.






| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Byte Count                        | 1 |
| Register Data - High Byte         | XX |
| Register Data - Low Byte          | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX  |

The complete response data frame is: 1 1 1 XX XX XX XX

---

The Relay Module (Slave) shall respond to CORE (Master) with an Error code if the request is not valid using the following message.

| Field                           | Value (HEX)                          |
| --------------------------------- | ------------------------------------ |
| Slave Address                     | 1 |
| Function Code                     | 1 |
| Exception Code                    | XX |
| CRC-16 - High Byte                | XX |
| CRC-16 - Low Byte                 | XX |

The complete response data frame is: 1 1 XX XX XX

---

Example CORE (Master) Code:

```arduino
void loop()
{
    // ...

    const char* address_coil_8 = "00008";
    uint16_t address_coil_8_zero_based = atoi(address_coil_8) - 1;
    ret = node.readDiscreteInputs(address_coil_8_zero_based, 1);
    if (ret == node.ku8MBSuccess)
    {
        int nn = node.getResponseBuffer(0);
        Serial.print("digital read RELAY_DRIVER_8_PIN:");
        Serial.println(nn);
        lcd.setCursor(0, 1);
        lcd.print(nn);
    }

    // ...
}
```

---

Example Module Realy (Slave) Code:

```arduino
#include <ModbusSlave.h>      

HardwareSerial rs485_serial(1);          
#define RE_DE_PIN 16

Modbus slave(rs485_serial, 1, RE_DE_PIN);

// ...

uint8_t relay1_state = LOW;

// ...

void setup() 
{
    // ...

    slave.cbVector[CB_READ_DISCRETE_INPUTS] = readDiscreteInputs; // FC02

    // ...

    slave.begin(9600);
}

void loop()
{
    // ...

    slave.poll();

    // ...
}

uint8_t readDiscreteInputs(uint8_t fc, uint16_t address, uint16_t length, void* data)
{
    // Serial.printf("FC=%u, Address=%u, Length=%u -> ", fc, address, length);

    if (length != 1) return STATUS_ILLEGAL_DATA_VALUE;

    // ...

    if (address == 8)
    {
        // Serial.print("RELAY 8 STATE: ");
        // Serial.println(relay1_state);

        slave.writeCoilToBuffer(8, relay1_state);

        return STATUS_OK;
    }

    // ...

    return STATUS_ILLEGAL_DATA_ADDRESS;
}
```

---

### 1.3.3 CORE Read Diagnostics

---

### 1.3.4 CORE Read Faults

---

## 1.4 CORE Execute

---

# 2. Module

---

## 2.1 Module Test

---


</body>
