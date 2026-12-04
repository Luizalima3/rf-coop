// ===== 800587cc FUN_800587cc =====

void FUN_800587cc(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = FUN_8007dad4(param_2);
  puVar4 = (ushort *)FUN_8007d13c(*(int *)(iVar3 + 8));
  uVar1 = *puVar4;
  iVar3 = FUN_8007dad4(param_2);
  iVar3 = FUN_8007d13c(*(int *)(iVar3 + 8));
  uVar2 = *(ushort *)(iVar3 + 2);
  FUN_80057d6c(param_1,(uint)uVar1,param_3);
  FUN_80057c80((int)param_1,(uint)uVar2,param_3);
  return;
}
