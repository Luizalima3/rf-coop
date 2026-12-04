// ===== 80231edc FUN_80231edc =====

uint FUN_80231edc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int aiStack_98 [37];
  
  iVar2 = 0;
  iVar5 = 0x40;
  piVar4 = param_9 + 1;
  do {
    piVar3 = piVar4;
    piVar4 = piVar3 + 0x10;
    iVar2 = iVar2 + *piVar3 + piVar3[1] + piVar3[2] + piVar3[3] + piVar3[4] + piVar3[5] + piVar3[6]
            + piVar3[7] + piVar3[8] + piVar3[9] + piVar3[10] + piVar3[0xb] + piVar3[0xc] +
            piVar3[0xd] + piVar3[0xe] + piVar3[0xf];
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar2 = iVar2 + *piVar4 + piVar3[0x11] + piVar3[0x12] + piVar3[0x13] + piVar3[0x14] + piVar3[0x15]
          + piVar3[0x16];
  *param_9 = iVar2;
  iVar2 = FUN_80271af0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__shared2_sys_NANDBOOTINFO_80386c20,aiStack_98,2,0x80380000,iVar2,piVar4,
                       in_r9,in_r10);
  if (iVar2 == 0) {
    iVar2 = FUN_80271228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98,
                         (uint)param_9,0x1020);
    if (iVar2 == 0x1020) {
      iVar2 = FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           aiStack_98);
      uVar1 = countLeadingZeros(iVar2);
      uVar1 = uVar1 >> 5;
    }
    else {
      FUN_80271ce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
