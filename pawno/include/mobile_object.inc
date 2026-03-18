native CreateBarrierObject(modelid, Float: PosX, Float: PosY, Float: PosZ, Float: RotX, Float: RotY, Float: RotZ, Float: DrawDistance = 0.0);
native MoveBarrierObject(objectid, Float: PosX, Float: PosY, Float: PosZ, Float: SpeedMove, Float: RotX = -1000.0, Float: RotY = -1000.0, Float: RotZ = -1000.0);
native IsPlayerToAreaBarrier(playerid, Float: radius);
native StopMovedBarrierObject(objectid);
native IsMovedBarrierObject(objectid);



/*
* CreateBarrierObject
* สร้างวัตถุที่ออกแบบมาเพื่อให้เลื่อนย้ายในภายหลัง
* คืนค่า ID ของวัตถุที่สร้างขึ้น
*/


/*
* MoveBarrierObject
* ฟังก์ชันเลื่อนวัตถุตามแกนด้วยความเร็วที่กำหนด
* คืนค่า 1 หากฟังก์ชันทำงานสำเร็จ | 0 หากวัตถุที่อ้างถึงไม่มีอยู่
*/


/*
* StopMovedBarrierObject
* ฟังก์ชันหยุดวัตถุที่กำลังเคลื่อนที่
* คืนค่า 1 หากฟังก์ชันทำงานสำเร็จ | 0 หากยังไม่ได้สร้างวัตถุ | -1 หากวัตถุไม่ได้เคลื่อนที่
*/


/*
* IsPlayerToAreaBarrier
* ฟังก์ชันตรวจสอบว่าผู้เล่นอยู่ในรัศมีที่กำหนดจากวัตถุใดวัตถุหนึ่งหรือไม่
* คืนค่า ID ของวัตถุ หากผู้เล่นอยู่ในรัศมีที่กำหนดจากวัตถุ มิฉะนั้นคืนค่า -1
*/

/*
* IsMovedBarrierObject
* ฟังก์ชันตรวจสอบว่าวัตถุกำลังเคลื่อนที่อยู่หรือไม่
* คืนค่า 1 หากวัตถุกำลังเคลื่อนที่ | 0 หากยังไม่ได้สร้างวัตถุ | -1 หากไม่ได้เคลื่อนที่
*/