// ===== 80141e74 FUN_80141e74 =====

void FUN_80141e74(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_80141d6c(param_1,1);
  puVar3 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
    if (((*(uint *)(iVar1 + 0x90) & 7) != 0) && (*(int *)(iVar1 + 0x140) != 0)) {
      FUN_800ca28c(iVar1,4);
    }
  }
  return;
}
