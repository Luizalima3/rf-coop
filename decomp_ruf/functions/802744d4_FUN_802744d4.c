// ===== 802744d4 FUN_802744d4 =====

void FUN_802744d4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_38 [9];
  char local_2f;
  int local_28;
  uint local_20;
  
  uVar3 = FUN_80255a0c();
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  FUN_8022c2b0();
  if (uVar1 != 0) {
    if (((param_3 < DAT_80571abc) && (DAT_80571ac0 != 0)) &&
       (*(ushort *)(&DAT_80503920 + param_3 * -2 + DAT_80571ac0) != 0)) {
      uVar2 = FUN_80273f34(&DAT_80503920 +
                           *(ushort *)
                            (&DAT_80503920 +
                            *(ushort *)(&DAT_80503920 + param_3 * -2 + DAT_80571ac0)),
                           (uint)auStack_38);
    }
    else {
      uVar2 = 0;
    }
    if (((uVar2 != 0) && (local_2f != '\0')) && (local_28 == (int)uVar3)) {
      FUN_80004338(uVar1,local_20,(int)uVar3);
    }
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
