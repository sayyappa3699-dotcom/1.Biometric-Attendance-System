# Testing

| Test | Input | Expected | Result |
|---|---|---|---|
| Enrolled finger | Place registered finger | "Present ID: n", 1 beep, log printed | Pass |
| Unknown finger | Place unregistered finger | "Not recognised", 3 beeps | Pass |
| Wrong placement | Partial / dry finger | No false match | Pass |
| Sensor disconnected | Remove sensor wires | "Sensor error" shown | Pass |

Add Serial Monitor and LCD photos here.
