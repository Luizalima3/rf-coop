// ===== 801f100c FUN_801f100c =====

void FUN_801f100c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800fe848(*param_1,(char *)param_1[0x10],(char *)param_1[0x11]);
  param_1[0x13] = iVar1;
  param_1[0x10] = param_2;
  return;
}
