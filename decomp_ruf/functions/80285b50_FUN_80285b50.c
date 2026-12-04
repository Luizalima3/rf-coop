// ===== 80285b50 FUN_80285b50 =====

undefined4
FUN_80285b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  
  FUN_8022c2b0();
  cVar1 = DAT_8050f7e5;
  FUN_8022c2d8();
  if (cVar1 == '\0') {
    puVar4 = &DAT_8050f1e4;
    iVar3 = 0;
    do {
      if (puVar4[0x59] == '\x01') {
        param_1 = FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x60;
    } while (iVar3 < 10);
    puVar4 = &DAT_8050f5a4;
    iVar3 = 0;
    do {
      if (puVar4[0x59] == '\x01') {
        param_1 = FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x60;
    } while (iVar3 < 6);
    uVar2 = 5;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}
