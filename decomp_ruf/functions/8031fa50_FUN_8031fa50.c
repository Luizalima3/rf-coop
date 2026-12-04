// ===== 8031fa50 FUN_8031fa50 =====

int * FUN_8031fa50(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_2 + (uint)*(ushort *)(param_2 + 0xc);
  piVar2 = (int *)(iVar1 + 8);
  FUN_8000443c(iVar1 + 0xc,0,8);
  FUN_802de7f4(param_1,(int)piVar2);
  param_1[3] = param_1[3] + (uint)*(ushort *)((int)piVar2 + *piVar2 + 4);
  FUN_8031f65c(piVar2);
  return piVar2;
}
