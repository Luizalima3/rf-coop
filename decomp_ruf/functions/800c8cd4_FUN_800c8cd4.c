// ===== 800c8cd4 FUN_800c8cd4 =====

void FUN_800c8cd4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_8000443c(param_1 + param_2 * 0x60 + 0x54,0,0xe);
  iVar2 = 0;
  for (iVar1 = 0; (iVar2 < 6 && (*(short *)(param_3 + iVar1) != 0)); iVar1 = iVar1 + 2) {
    iVar2 = iVar2 + 1;
    *(undefined2 *)(param_1 + param_2 * 0x60 + iVar1 + 0x54) = *(undefined2 *)(param_3 + iVar1);
  }
  return;
}
