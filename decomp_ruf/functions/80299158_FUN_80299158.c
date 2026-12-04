// ===== 80299158 FUN_80299158 =====

void FUN_80299158(undefined4 param_1,undefined4 param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  puVar4 = (ushort *)uVar6;
  puVar2 = (ushort *)0x0;
  if ((param_3 == (ushort *)0x0) || ((param_3[4] & 0x1000) == 0)) {
    puVar5 = &DAT_8053d958;
    iVar3 = 0;
    do {
      if ((puVar5[0x558] & 1) != 0) {
        if ((*(char *)(puVar4 + 4) == '\0') ||
           (puVar2 = FUN_80298f3c(puVar2,puVar4,param_4), puVar2 == (ushort *)0x0))
        goto LAB_802992a0;
        puVar2 = param_4;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 5;
      puVar5 = puVar5 + 8;
    } while (iVar3 < 2);
    if (puVar2 == (ushort *)0x0) {
      if (param_3 != (ushort *)0x0) {
        uVar1 = param_3[1];
        *param_4 = *param_3;
        param_4[1] = uVar1;
        uVar1 = param_3[3];
        param_4[2] = param_3[2];
        param_4[3] = uVar1;
        param_4[4] = param_3[4];
      }
    }
    else if ((int)((ulonglong)uVar6 >> 0x20) == 0x80) {
      FUN_80298f3c(param_3,puVar2,param_4);
    }
  }
  else {
    uVar1 = param_3[1];
    *param_4 = *param_3;
    param_4[1] = uVar1;
    uVar1 = param_3[3];
    param_4[2] = param_3[2];
    param_4[3] = uVar1;
    param_4[4] = param_3[4];
    *(byte *)(param_4 + 4) = *(byte *)(param_4 + 4) & 0xef;
  }
LAB_802992a0:
  FUN_80255a54();
  return;
}
