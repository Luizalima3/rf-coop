// ===== 803075cc FUN_803075cc =====

undefined1 FUN_803075cc(int param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    puVar1 = (undefined1 *)
             FUN_8030e93c((uint)*(byte *)(iVar3 + 0x18),*(int *)(iVar3 + 0x1c),iVar3 + 8);
    uVar2 = *puVar1;
  }
  return uVar2;
}
