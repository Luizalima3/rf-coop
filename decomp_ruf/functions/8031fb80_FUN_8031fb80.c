// ===== 8031fb80 FUN_8031fb80 =====

int * FUN_8031fb80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_2 + (uint)*(ushort *)(param_2 + 0xc);
  piVar2 = (int *)(iVar1 + 8);
  FUN_8000443c(iVar1 + 0xc,0,8);
  FUN_802de7f4((int *)(param_1 + 0x10),(int)piVar2);
  *(uint *)(param_1 + 0x1c) =
       *(int *)(param_1 + 0x1c) + (uint)*(ushort *)((int)piVar2 + *piVar2 + 4);
  FUN_8031f90c(piVar2);
  return piVar2;
}
