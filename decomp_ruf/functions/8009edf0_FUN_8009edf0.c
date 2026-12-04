// ===== 8009edf0 FUN_8009edf0 =====

bool FUN_8009edf0(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  
  if ((param_1[7] & 2U) != 0) {
    if (param_1[2] == param_2) {
      return true;
    }
    FUN_8009c354(*param_1,param_1[3]);
    param_1[7] = param_1[7] & 0xfffffffd;
  }
  if ((param_1[7] & 1U) != 0) {
    if (param_1[2] == param_2) {
      return true;
    }
    param_1[7] = param_1[7] & 0xfffffffa;
  }
  iVar2 = FUN_8009c178(*param_1,param_1 + 3,param_1 + 4,param_1[5],(uint *)(param_1 + 6),param_1[1],
                       param_2);
  bVar1 = (char)iVar2 != '\0';
  if (bVar1) {
    param_1[2] = param_2;
    param_1[7] = param_1[7] | 2;
  }
  return bVar1;
}
