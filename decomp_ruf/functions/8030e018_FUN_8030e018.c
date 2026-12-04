// ===== 8030e018 FUN_8030e018 =====

void FUN_8030e018(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int local_38 [14];
  
  uVar6 = FUN_802559fc();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  FUN_8022c2b0();
  if (*(int *)(iVar1 + 0x10) == 0) {
    iVar2 = *(int *)(iVar1 + 8);
    if ((int)param_4 < *(int *)(iVar2 + -0x70)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar2 + -0x88) * *(int *)(iVar2 + -0x84);
      FUN_8030c2e4();
      FUN_8030bf80();
      if (*(code **)(iVar2 + -0x80) != (code *)0x0) {
        (**(code **)(iVar2 + -0x80))(iVar2 + -0x114,2,*(undefined4 *)(iVar2 + -0x7c));
      }
    }
    if (iVar5 == 0) {
      FUN_8022c2d8();
      goto LAB_8030e1bc;
    }
  }
  piVar3 = *(int **)(iVar1 + 0x14);
  piVar4 = piVar3 + -0x45;
  iVar2 = FUN_8030bd44(piVar4,(int)uVar6,param_3,param_4,param_5,param_6);
  if (iVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    piVar3[-0x1c] = param_4 & 0xff;
    FUN_8022c2b0();
    FUN_802debd0((int *)(iVar1 + 0x10),piVar3);
    local_38[0] = iVar1 + 8;
    while ((local_38[0] != *(int *)(iVar1 + 8) &&
           (piVar3[-0x1c] < *(int *)(*(int *)(local_38[0] + 4) + -0x70)))) {
      local_38[0] = *(int *)(local_38[0] + 4);
    }
    FUN_802deba4((int *)(iVar1 + 4),local_38,piVar3);
    FUN_8022c2d8();
    for (; (piVar3 != (int *)(iVar1 + 8) && (1 < piVar3[-0x1c])); piVar3 = (int *)*piVar3) {
      if (piVar3[-0x1c] != 0xff) {
        FUN_8030c8bc();
      }
    }
    piVar3 = FUN_802f85a0();
    FUN_802f8684(piVar3,piVar4);
    FUN_8022c2d8();
  }
LAB_8030e1bc:
  FUN_80255a48();
  return;
}
