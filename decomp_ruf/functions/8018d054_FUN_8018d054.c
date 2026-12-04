// ===== 8018d054 FUN_8018d054 =====

int FUN_8018d054(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_80040b64();
  iVar1 = (int)(param_2 + 1U) >> 0x1f;
  return (param_2 + 1U & 1 ^ -iVar1) + iVar1;
}
