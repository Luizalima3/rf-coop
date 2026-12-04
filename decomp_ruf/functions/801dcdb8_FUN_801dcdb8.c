// ===== 801dcdb8 FUN_801dcdb8 =====

void FUN_801dcdb8(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  puVar5 = (uint *)((ulonglong)uVar6 >> 0x20);
  uVar3 = (uint)uVar6;
  iVar4 = 0;
  do {
    uVar2 = FUN_801dcacc(puVar5);
    if (uVar2 == 0) break;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 5;
  } while (iVar4 < 0x80);
  if (iVar4 != 0x80) {
    *puVar5 = uVar3;
    uVar2 = *param_4;
    puVar5[1] = param_3;
    uVar1 = param_4[1];
    puVar5[2] = uVar2;
    uVar2 = param_4[2];
    puVar5[3] = uVar1;
    puVar5[4] = uVar2;
    iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
    *(int *)(uVar3 + 0x20) = iVar4;
    *(undefined4 *)(uVar3 + 0x24) = 0;
  }
  FUN_80255a58();
  return;
}
