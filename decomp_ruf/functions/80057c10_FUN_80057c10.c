// ===== 80057c10 FUN_80057c10 =====

void FUN_80057c10(int *param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = FUN_8007d13c(param_2);
  FUN_80057c80((int)param_1,(uint)*(ushort *)(iVar1 + 2),param_3);
  puVar2 = (ushort *)FUN_8007d13c(param_2);
  FUN_80057d6c(param_1,(uint)*puVar2,param_3);
  return;
}
