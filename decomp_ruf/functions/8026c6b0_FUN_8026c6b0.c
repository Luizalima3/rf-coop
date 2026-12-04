// ===== 8026c6b0 FUN_8026c6b0 =====

void FUN_8026c6b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)FUN_80255a0c();
  FUN_8022d56c((int *)&DAT_805031e0);
  iVar5 = 0;
  puVar3 = (undefined4 *)&DAT_805031d0;
  do {
    iVar5 = FUN_8026d5c0((undefined4 *)&DAT_805031d0,iVar5);
    if (iVar5 == 0) {
      iVar2 = 0;
      goto LAB_8026c7d8;
    }
  } while ((puVar1 < *(undefined4 **)(iVar5 + 0x18)) || (*(undefined4 **)(iVar5 + 0x1c) <= puVar1));
  iVar6 = 0;
  do {
    iVar6 = FUN_8026d5c0((undefined4 *)(iVar5 + 0xc),iVar6);
    if (iVar6 == 0) {
      iVar2 = 0;
      goto LAB_8026c7a8;
    }
  } while ((puVar1 < *(undefined4 **)(iVar6 + 0x18)) || (*(undefined4 **)(iVar6 + 0x1c) <= puVar1));
  iVar4 = 0;
  do {
    iVar4 = FUN_8026d5c0((undefined4 *)(iVar6 + 0xc),iVar4);
    if (iVar4 == 0) {
      iVar2 = 0;
      goto LAB_8026c778;
    }
  } while ((puVar1 < *(undefined4 **)(iVar4 + 0x18)) || (*(undefined4 **)(iVar4 + 0x1c) <= puVar1));
  iVar2 = FUN_8026c3b0((undefined4 *)(iVar4 + 0xc),(uint)puVar1);
  if (iVar2 == 0) {
    iVar2 = iVar4;
  }
LAB_8026c778:
  if (iVar2 == 0) {
    iVar2 = iVar6;
  }
LAB_8026c7a8:
  if (iVar2 == 0) {
    iVar2 = iVar5;
  }
LAB_8026c7d8:
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)(iVar2 + 0xc);
  }
  FUN_8026d554(puVar3,(int)puVar1);
  FUN_8022d648((int *)&DAT_805031e0);
  *puVar1 = 0;
  FUN_80255a58();
  return;
}
