// ===== 80305100 FUN_80305100 =====

void FUN_80305100(undefined4 param_1,undefined4 param_2,uint *param_3,int *param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  piVar3 = (int *)uVar5;
  iVar1 = FUN_80303ee8(iVar2,*param_3);
  if (iVar1 == 0) goto LAB_80305228;
  if (param_5 == 1) {
    iVar4 = 0;
    param_6 = 0;
  }
  else if (param_5 < 1) {
    if (param_5 < 0) {
LAB_80305188:
      iVar4 = 0;
      param_6 = 0;
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    if (2 < param_5) goto LAB_80305188;
    iVar4 = 0;
  }
  iVar2 = FUN_8030ed94(piVar3,iVar1,*param_4,iVar4,param_6,iVar2 + 0x24,*param_3);
  if (iVar2 != 0) {
    FUN_802f7168((double)((float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) -
                                 DOUBLE_80577770) / FLOAT_80577768),(int)piVar3);
    FUN_802f7284(piVar3,param_3[5]);
    FUN_802f72c0(piVar3,param_3[6]);
    FUN_802f72fc(piVar3,param_3[7]);
    FUN_8030ef10((int)piVar3,(char)param_4[1]);
    FUN_8030ef18((int)piVar3,*(undefined1 *)(param_4 + 2));
  }
LAB_80305228:
  FUN_80255a54();
  return;
}
