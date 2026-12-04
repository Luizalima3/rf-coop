// ===== 80257974 FUN_80257974 =====

void FUN_80257974(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  if (DAT_805719b8 == '\0') {
    FUN_8000443c(-0x7faff928,0,0x34);
    DAT_805719b8 = '\x01';
  }
  if (param_9 != (int *)0x0) {
    if ((param_9[-1] & 1U) == 0) {
      uVar3 = *(uint *)(param_9[-1] + 8);
    }
    else {
      uVar3 = (param_9[-2] & 0xfffffff8U) - 8;
    }
    if (uVar3 < 0x45) {
      FUN_80257788(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_805006d8,
                   param_9,uVar3,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      piVar5 = (int *)(param_9[-1] & 0xfffffffe);
      uVar6 = FUN_80257590((int)piVar5,(uint *)(param_9 + -2));
      iVar4 = 0;
      if (((piVar5[4] & 2U) == 0) && ((piVar5[4] & 0xfffffff8U) == (piVar5[3] & 0xfffffff8U) - 0x18)
         ) {
        iVar4 = 1;
      }
      if (iVar4 != 0) {
        piVar2 = (int *)piVar5[1];
        if (piVar2 == piVar5) {
          piVar2 = (int *)0x0;
        }
        if (DAT_805006d8 == piVar5) {
          DAT_805006d8 = piVar2;
        }
        if (piVar2 != (int *)0x0) {
          iVar1 = *piVar5;
          *piVar2 = iVar1;
          *(int **)(iVar1 + 4) = piVar2;
        }
        piVar5[1] = 0;
        *piVar5 = 0;
        FUN_802574d8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,
                     piVar2,iVar4,param_12,param_13,param_14,param_15,param_16);
      }
    }
  }
  return;
}
