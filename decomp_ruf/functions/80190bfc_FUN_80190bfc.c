// ===== 80190bfc FUN_80190bfc =====

void FUN_80190bfc(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + param_2 * 0x58 + 0x18);
  FUN_801f100c(piVar1,-0x7fcc53bb);
  FUN_801f10b8((int)piVar1,0);
  return;
}
