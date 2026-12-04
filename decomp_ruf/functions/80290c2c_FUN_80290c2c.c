// ===== 80290c2c FUN_80290c2c =====

void FUN_80290c2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  iVar1 = FUN_80255a0c();
  uVar3 = 0;
  uVar6 = extraout_f1;
  do {
    iVar4 = (uVar3 & 0xff) * 0x20;
    if (((&DAT_8053d6aa)[iVar4] != '\0') &&
       (iVar2 = FUN_8028d2d8(&DAT_8053d6a4 + iVar4,(char *)(iVar1 + 8)), iVar2 == 0)) {
      uVar6 = FUN_8028d78c((int *)(&DAT_8053d68c + iVar4));
      (&DAT_8053d6aa)[iVar4] = 0;
      break;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  if (*(char *)(iVar1 + 0xe) == '\0') {
    if (*(char *)(iVar1 + 0x12) == '\0') {
      FUN_8029073c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      for (bVar5 = 0; bVar5 < DAT_8053d641; bVar5 = bVar5 + 1) {
        iVar2 = (uint)bVar5 * 0xb;
        iVar4 = FUN_8028d2d8(&DAT_8053d5f4 + iVar2,(char *)(iVar1 + 8));
        if (iVar4 == 0) {
          if (((&DAT_8053d5fd)[iVar2] & 3) != 0) {
            (&DAT_8053d5fe)[iVar2] = (&DAT_8053d5fe)[iVar2] | (&DAT_8053d5fd)[iVar2] & 3;
            FUN_8029073c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          break;
        }
      }
    }
  }
  FUN_80255a58();
  return;
}
