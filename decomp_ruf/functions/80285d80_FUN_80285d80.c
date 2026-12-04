// ===== 80285d80 FUN_80285d80 =====

void FUN_80285d80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  
  uVar5 = FUN_80255a0c();
  if (DAT_8050f10e == '\0') {
    iVar2 = 0;
    iVar3 = 0;
    do {
      FUN_8022c2b0();
      if ((iVar2 < 0) || (9 < iVar2)) {
        puVar4 = &DAT_8050f5a4 + (iVar2 + -10) * 0x60;
      }
      else {
        puVar4 = &DAT_8050f1e4 + iVar3;
      }
      FUN_8022c2d8();
      if (puVar4[0x59] != '\0') {
        if (puVar4[0x5c] == '\x01') {
          DAT_8050f10e = '\x03';
          FUN_80296b4c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4 + 0x40,
                       -0x7fd77048,param_11,param_12,param_13,param_14,param_15,param_16);
          puVar4[0x5c] = 0;
          break;
        }
        if ((puVar4[0x5c] != '\x03') && (iVar1 = FUN_80287bc4(), uVar5 = extraout_f1, iVar1 != 0)) {
          FUN_8022c2b0();
          param_11 = 0x60;
          FUN_8000443c(iVar1,0,0x60);
          FUN_8022c2d8();
        }
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x60;
    } while (iVar2 < 0x10);
  }
  FUN_80255a58();
  return;
}
