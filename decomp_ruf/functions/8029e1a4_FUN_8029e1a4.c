// ===== 8029e1a4 FUN_8029e1a4 =====

void FUN_8029e1a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_8053d4b0 = (ushort)*param_9;
  uVar1 = (uint)CONCAT11(param_9[2],param_9[1]);
  if (((uVar1 != 0xc03) && (uVar1 != 0xc35)) && (CONCAT11(param_9[2],param_9[1]) != 0)) {
    iVar2 = FUN_8028a9f8((int *)&DAT_8053d4a0);
    if (iVar2 != 0) {
      if ((uVar1 == 0xfc4c) &&
         (CONCAT11(*(undefined1 *)(iVar2 + 9),*(undefined1 *)(iVar2 + 8)) != -0x3b4)) {
        FUN_8028a8b8((int *)&DAT_8053d4a0,iVar2);
        return;
      }
      FUN_8028a35c(iVar2);
    }
    uVar3 = FUN_8028ab80(-0x7fac2b60);
    if ((uVar3 & 0xff) == 0) {
      param_1 = FUN_8028d220((int *)&DAT_8053d47c,0x3c,8);
    }
    else {
      param_1 = FUN_8028d290((int *)&DAT_8053d47c);
    }
  }
  FUN_8029e04c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,param_9 + 3,
               param_10 - 3U & 0xffff,param_12,param_13,param_14,param_15,param_16);
  FUN_8029db78((undefined2 *)0x0);
  return;
}
