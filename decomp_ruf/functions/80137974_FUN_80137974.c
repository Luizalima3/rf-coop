// ===== 80137974 FUN_80137974 =====

void FUN_80137974(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x1bc);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    FUN_80161e18(puVar2);
    puVar2 = puVar2 + 0x34;
  }
  return;
}
