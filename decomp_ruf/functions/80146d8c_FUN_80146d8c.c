// ===== 80146d8c FUN_80146d8c =====

void FUN_80146d8c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x94;
  *(undefined4 *)(iVar1 + 0x744) = 0xffffffff;
  *(undefined2 *)(iVar1 + 0x748) = 0;
  *(undefined1 *)(iVar1 + 0x7ca) = 0xff;
  *(undefined4 *)(iVar1 + 0x740) = 0xffffffff;
  *(undefined1 *)(iVar1 + 0x7cb) = 3;
  *(undefined1 *)(iVar1 + 0x7cc) = 3;
  return;
}
