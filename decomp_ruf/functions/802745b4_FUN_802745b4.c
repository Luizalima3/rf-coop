// ===== 802745b4 FUN_802745b4 =====

void FUN_802745b4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_38 [9];
  char local_2f;
  uint local_28;
  uint local_20;
  
  uVar5 = FUN_80255a0c();
  uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
  uVar4 = (uint)uVar5;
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
    if (uVar2 != 0) {
      if ((local_2f != '\0') && (local_28 == uVar4)) {
        iVar3 = FUN_802592d8(local_20,uVar1,uVar4);
        if (iVar3 != 0) {
          FUN_80004338(local_20,uVar1,uVar4);
          DAT_80571ac5 = 1;
        }
        goto LAB_802746b4;
      }
      FUN_802740cc();
    }
    FUN_8027425c(param_3,0x40,uVar1,uVar4);
  }
LAB_802746b4:
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
