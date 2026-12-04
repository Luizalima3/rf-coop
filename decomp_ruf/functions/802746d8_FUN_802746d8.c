// ===== 802746d8 FUN_802746d8 =====

undefined4 FUN_802746d8(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [8];
  byte local_30;
  int local_28;
  uint local_20;
  
  FUN_8022c2b0();
  if (((param_2 < DAT_80571abc) && (DAT_80571ac0 != 0)) &&
     (*(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0) != 0)) {
    uVar1 = FUN_80273f34(&DAT_80503920 +
                         *(ushort *)
                          (&DAT_80503920 + *(ushort *)(&DAT_80503920 + param_2 * -2 + DAT_80571ac0))
                         ,(uint)auStack_38);
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    if (local_30 == param_3) {
      iVar2 = FUN_802592d8(local_20,param_1,local_28);
      if (iVar2 != 0) {
        FUN_80004338(local_20,param_1,local_28);
        DAT_80571ac5 = 1;
      }
      uVar3 = 1;
      goto LAB_802747c4;
    }
    FUN_802740cc();
  }
  uVar3 = FUN_8027425c(param_2,param_3,param_1,0);
LAB_802747c4:
  FUN_8022c2d8();
  return uVar3;
}
