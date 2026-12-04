// ===== 8010f068 FUN_8010f068 =====

undefined4 FUN_8010f068(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 == 0x2e8) || (*param_1 == *param_2)) {
    iVar2 = FUN_8014d8ac(param_2[1]);
    if (iVar2 == 0) {
      uVar1 = 0x80000000;
    }
    else {
      uVar1 = 0x7fffffff;
    }
  }
  else {
    uVar1 = 0x80000000;
  }
  return uVar1;
}
