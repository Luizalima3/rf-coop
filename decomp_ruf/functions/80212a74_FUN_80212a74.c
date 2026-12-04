// ===== 80212a74 FUN_80212a74 =====

int * FUN_80212a74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,int param_10,float *param_11,undefined1 *param_12)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  
  iVar1 = FUN_8021288c(param_9,param_10,param_11);
  if (iVar1 == 0) {
    *param_12 = 0;
    piVar2 = (int *)FUN_800a4260(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_10,param_11);
    if ((piVar2 != (int *)0x0) &&
       (uVar3 = FUN_80219680(*(int *)(param_9 + param_10 * 4 + 0x60)), uVar3 != 0xffffffff)) {
      cVar4 = FUN_800ed39c(*(int *)(*(int *)(param_9 + 0x5c) + 0xc),param_10,uVar3);
      (**(code **)(*piVar2 + 0x54))((double)FLOAT_80576960,piVar2,(int)cVar4,1,0);
      FUN_80064b48((double)FLOAT_80576960,(int)piVar2);
    }
  }
  else {
    piVar2 = (int *)0x0;
    *param_12 = 1;
  }
  return piVar2;
}
