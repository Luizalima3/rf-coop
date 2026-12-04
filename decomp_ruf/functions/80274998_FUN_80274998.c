// ===== 80274998 FUN_80274998 =====

undefined4 FUN_80274998(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [8];
  char local_30;
  int local_28;
  uint local_20;
  
  uVar2 = 0;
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
  if ((uVar1 != 0) && (local_30 == -0x60)) {
    FUN_80004338(param_1,local_20,local_28);
    uVar2 = 1;
  }
  FUN_8022c2d8();
  return uVar2;
}
