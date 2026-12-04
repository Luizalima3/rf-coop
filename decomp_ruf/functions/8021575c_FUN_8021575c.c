// ===== 8021575c FUN_8021575c =====

undefined4 FUN_8021575c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  uVar1 = *(undefined4 *)(iVar2 + 0x148);
  *(undefined4 *)(iVar2 + 0x148) = 0;
  return uVar1;
}
