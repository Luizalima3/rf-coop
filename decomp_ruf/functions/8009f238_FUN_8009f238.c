// ===== 8009f238 FUN_8009f238 =====

bool FUN_8009f238(int *param_1,uint param_2)

{
  byte bVar2;
  bool bVar3;
  int iVar1;
  
  bVar2 = FUN_8009c624(*param_1);
  if (bVar2 == 0) {
    iVar1 = FUN_8009c080(*param_1,param_1 + 4,param_1[5],(uint *)(param_1 + 6),param_1[1],param_2);
    if ((char)iVar1 == '\0') {
      bVar3 = false;
    }
    else {
      bVar3 = true;
      param_1[2] = param_2;
      param_1[7] = param_1[7] | 5;
    }
  }
  else {
    bVar3 = FUN_8009edf0(param_1,param_2);
  }
  return bVar3;
}
