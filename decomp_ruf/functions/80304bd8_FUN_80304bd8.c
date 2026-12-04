// ===== 80304bd8 FUN_80304bd8 =====

void FUN_80304bd8(undefined4 param_1,undefined4 param_2,uint *param_3,int *param_4,int param_5,
                 uint param_6,int *param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  uint local_58;
  int local_54;
  int aiStack_50 [2];
  int aiStack_48 [2];
  int aiStack_40 [2];
  undefined4 local_38;
  uint uStack_34;
  
  uVar9 = FUN_802559f8();
  iVar8 = (int)((ulonglong)uVar9 >> 0x20);
  piVar6 = (int *)uVar9;
  local_58 = param_4[2];
  local_54 = 0;
  piVar7 = (int *)0x0;
  piVar2 = (int *)0x0;
  if (param_7 != (int *)0x0) {
    local_54 = 0;
    FUN_802fd05c(aiStack_40,param_7);
    if ((param_8 != 0) && (iVar1 = FUN_802fd0d8(aiStack_40,param_8,&local_54), iVar1 == 0))
    goto LAB_80304f30;
    iVar1 = FUN_802fd0c8((int)aiStack_40);
    local_54 = FUN_802fc0a0(iVar1,local_54,&local_58);
    piVar2 = param_7;
  }
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_80303ee8(iVar8,*param_3);
    local_54 = *param_4;
    if (param_8 != 0) {
      FUN_802fd05c(aiStack_48,piVar2);
      iVar1 = FUN_802fd0d8(aiStack_48,param_8,&local_54);
      if (iVar1 == 0) goto LAB_80304f30;
    }
  }
  if (piVar2 == (int *)0x0) {
    iVar1 = piVar6[1];
    if ((iVar1 == 0) ||
       (piVar7 = (int *)FUN_80301544(*(undefined4 *)(iVar8 + 0x10),*param_3,piVar6 + 0xa7,0x200),
       piVar7 == (int *)0x0)) goto LAB_80304f30;
    uVar3 = (**(code **)(*piVar7 + 0x40))();
    uVar4 = FUN_802fc484(iVar1);
    if (uVar4 < uVar3) {
      (**(code **)(*piVar7 + 0x10))(piVar7);
      goto LAB_80304f30;
    }
  }
  iVar1 = FUN_802fe76c(piVar6,*(undefined4 *)(iVar8 + 0x2c),local_58,iVar8 + 0x1c);
  while (iVar1 != 0) {
    if (iVar1 != 1) goto LAB_80304f30;
    if (*(int *)(iVar8 + 0x44) == 1) {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x10))(piVar7);
      }
      goto LAB_80304f30;
    }
    if (*(int *)(iVar8 + 0x44) == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(*(int *)(iVar8 + 0x48) + -0xe0);
    }
    if (piVar6 == piVar5) {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x10))(piVar7);
      }
      goto LAB_80304f30;
    }
    FUN_802f5fd8(piVar5,0);
    iVar1 = FUN_802fe76c(piVar6,*(undefined4 *)(iVar8 + 0x2c),local_58,iVar8 + 0x1c);
  }
  local_38 = 0x43300000;
  uStack_34 = param_3[4] ^ 0x80000000;
  FUN_802f7168((double)((float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80577770) /
                       FLOAT_80577768),(int)piVar6);
  FUN_802f7284(piVar6,param_3[5]);
  FUN_802f72c0(piVar6,param_3[6]);
  FUN_802f72fc(piVar6,param_3[7]);
  FUN_802feb00((int)piVar6,(char)param_4[3]);
  FUN_802feb08((int)piVar6,*(undefined1 *)(param_4 + 4));
  FUN_802feb10((int)piVar6,*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar8 + 0x34));
  if (param_5 == 1) {
    iVar8 = 0;
  }
  else if (param_5 < 1) {
    if (param_5 < 0) {
LAB_80304ed4:
      iVar8 = 0;
      param_6 = 0;
    }
    else {
      iVar8 = 1;
    }
  }
  else {
    if (2 < param_5) goto LAB_80304ed4;
    iVar8 = 0;
    param_6 = 0;
  }
  if (piVar2 == (int *)0x0) {
    FUN_802fe850(piVar6,piVar7,local_54,iVar8,param_6);
  }
  else {
    FUN_802fd05c(aiStack_50,piVar2);
    iVar1 = FUN_802fd0c8((int)aiStack_50);
    FUN_802fe7e8((int)piVar6,iVar1,local_54,iVar8,param_6);
  }
LAB_80304f30:
  FUN_80255a44();
  return;
}
