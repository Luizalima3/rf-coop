// ===== 802bb40c FUN_802bb40c =====

void FUN_802bb40c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x538;
  if (((param_2 == 0) && (*(int *)(&DAT_80546130 + iVar1) != 0)) && ((&DAT_8054617b)[iVar1] == '\0')
     ) {
    (&DAT_8054617b)[iVar1] = 1;
    (**(code **)(&DAT_80546130 + iVar1))(param_1,1);
    (&DAT_8054617a)[iVar1] = 0;
  }
  (&DAT_80546177)[iVar1] = 0;
  return;
}
