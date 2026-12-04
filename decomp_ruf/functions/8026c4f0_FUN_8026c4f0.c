// ===== 8026c4f0 FUN_8026c4f0 =====

void FUN_8026c4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  *puVar1 = (int)uVar7;
  puVar1[6] = param_3;
  puVar1[7] = param_4;
  puVar1[0xe] = param_5 & 0xff;
  FUN_8026d4cc(puVar1 + 3,4);
  if (DAT_80571a40 == 0) {
    FUN_8026d4cc((undefined4 *)&DAT_805031d0,4);
    FUN_8022d534((undefined4 *)&DAT_805031e0);
    DAT_80571a40 = 1;
  }
  FUN_8022d534(puVar1 + 8);
  FUN_8022d56c((int *)&DAT_805031e0);
  iVar5 = 0;
  piVar3 = (int *)&DAT_805031d0;
  do {
    iVar5 = FUN_8026d5c0((undefined4 *)&DAT_805031d0,iVar5);
    if (iVar5 == 0) {
      iVar2 = 0;
      goto LAB_8026c674;
    }
  } while ((puVar1 < *(undefined4 **)(iVar5 + 0x18)) || (*(undefined4 **)(iVar5 + 0x1c) <= puVar1));
  iVar6 = 0;
  do {
    iVar6 = FUN_8026d5c0((undefined4 *)(iVar5 + 0xc),iVar6);
    if (iVar6 == 0) {
      iVar2 = 0;
      goto LAB_8026c644;
    }
  } while ((puVar1 < *(undefined4 **)(iVar6 + 0x18)) || (*(undefined4 **)(iVar6 + 0x1c) <= puVar1));
  iVar4 = 0;
  do {
    iVar4 = FUN_8026d5c0((undefined4 *)(iVar6 + 0xc),iVar4);
    if (iVar4 == 0) {
      iVar2 = 0;
      goto LAB_8026c614;
    }
  } while ((puVar1 < *(undefined4 **)(iVar4 + 0x18)) || (*(undefined4 **)(iVar4 + 0x1c) <= puVar1));
  iVar2 = FUN_8026c3b0((undefined4 *)(iVar4 + 0xc),(uint)puVar1);
  if (iVar2 == 0) {
    iVar2 = iVar4;
  }
LAB_8026c614:
  if (iVar2 == 0) {
    iVar2 = iVar6;
  }
LAB_8026c644:
  if (iVar2 == 0) {
    iVar2 = iVar5;
  }
LAB_8026c674:
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 0xc);
  }
  FUN_8026d4e4(piVar3,(int)puVar1);
  FUN_8022d648((int *)&DAT_805031e0);
  FUN_80255a58();
  return;
}
