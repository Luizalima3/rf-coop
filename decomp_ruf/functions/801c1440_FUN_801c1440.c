// ===== 801c1440 FUN_801c1440 =====

void FUN_801c1440(int param_1,ushort *param_2,int param_3)

{
  sbyte sVar1;
  
  sVar1 = FUN_8015f2b0(-0x7fb60e50,(uint)*param_2);
  if (((1 << sVar1 & 0x180000U) == 0) &&
     (sVar1 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(param_1 + param_3 * 4)),
     (1 << sVar1 & 0x180000U) == 0)) {
    FUN_801a78c8();
  }
  FUN_80004338(param_1 + param_3 * 4,(uint)param_2,4);
  return;
}
