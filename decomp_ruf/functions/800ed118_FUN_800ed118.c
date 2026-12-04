// ===== 800ed118 FUN_800ed118 =====

double FUN_800ed118(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_8007dad4(param_1);
  piVar2 = (int *)FUN_800f2a0c(*(int *)(iVar1 + 0xc));
  return (double)*(float *)(*piVar2 + param_2 * 0x24 + 0x20);
}
