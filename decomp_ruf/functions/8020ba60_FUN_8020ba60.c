// ===== 8020ba60 FUN_8020ba60 =====

bool FUN_8020ba60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10)

{
  bool bVar3;
  int *piVar1;
  int iVar2;
  
  if (param_9[1] == 0) {
    piVar1 = (int *)FUN_800545e4();
    iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                         param_10,1,0,0xffffffff);
    bVar3 = iVar2 != 0;
    if (bVar3) {
      param_9[1] = iVar2;
      *param_9 = param_10;
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}
