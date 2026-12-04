// ===== 8026d2f0 FUN_8026d2f0 =====

void FUN_8026d2f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if ((*(uint *)(iVar1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(iVar1 + 0x20));
  }
  iVar2 = *(int *)(iVar1 + 0x3c);
  puVar4 = (undefined4 *)(iVar2 + 3U & 0xfffffffc);
  puVar3 = puVar4 + 4;
  if (*(undefined4 **)(iVar1 + 0x40) < puVar3) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    if ((*(uint *)(iVar1 + 0x38) & 1) != 0) {
      FUN_8000443c(iVar2,0,(int)puVar3 - iVar2);
    }
    *(undefined4 **)(iVar1 + 0x3c) = puVar3;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = (int)uVar5;
    puVar4[1] = iVar2;
    puVar4[2] = *(undefined4 *)(iVar1 + 0x40);
    puVar4[3] = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 **)(iVar1 + 0x44) = puVar4;
  }
  if ((*(uint *)(iVar1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(iVar1 + 0x20));
  }
  FUN_80255a58();
  return;
}
