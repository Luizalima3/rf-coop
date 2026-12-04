// ===== 8029aab4 FUN_8029aab4 =====

void FUN_8029aab4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,int *param_10,int *param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *extraout_r4;
  int *piVar4;
  undefined4 in_stack_ffffffe8;
  
  piVar2 = param_10;
  piVar4 = param_11;
  piVar1 = (int *)FUN_80295360((int)param_9);
  if (piVar1 == (int *)0x0) {
    if (1 < DAT_80540118) {
      FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                   s_Security_Manager__Attempting_Aut_803943a0,(uint)*param_9,(uint)param_9[1],
                   (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                   in_stack_ffffffe8);
    }
  }
  else {
    if (3 < DAT_80540118) {
      if (piVar1 == (int *)0x0) {
        param_12 = 0;
      }
      else {
        param_12 = (uint)*(byte *)((int)piVar1 + 0x7f);
      }
      piVar4 = param_10;
      param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                             ,s_Security_Manager__authorized_sta_80394400,param_10,param_12,param_13
                             ,param_14,param_15,param_16,in_stack_ffffffe8);
      piVar2 = extraout_r4;
    }
    if (param_10 == (int *)0x0) {
      *(byte *)((int)piVar1 + 0x76) = *(byte *)((int)piVar1 + 0x76) | 1;
      piVar1[4] = *param_11;
      piVar1[5] = param_11[1];
    }
    if (*(char *)((int)piVar1 + 0x7f) == '\x04') {
      *(undefined1 *)((int)piVar1 + 0x7f) = 0;
      if (param_10 == (int *)0x0) {
        uVar3 = FUN_8029cfb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                             piVar2,(uint)piVar4,param_12,param_13,param_14,param_15,param_16);
        if (((uVar3 & 0xff) != 1) && (piVar1[1] != 0)) {
          if ((*(char *)(piVar1 + 0x20) != '\0') &&
             ((piVar2 = (int *)*piVar1, piVar2 != (int *)0x0 && (*piVar2 == 3)))) {
            piVar2[1] = 0;
          }
          (*(code *)piVar1[1])(param_9,piVar1[2],uVar3 & 0xff);
          piVar1[1] = 0;
        }
      }
      else if (piVar1[1] != 0) {
        if (((*(char *)(piVar1 + 0x20) != '\0') && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0))
           && (*piVar2 == 3)) {
          piVar2[1] = 0;
        }
        (*(code *)piVar1[1])(param_9,piVar1[2],param_10);
        piVar1[1] = 0;
      }
    }
  }
  return;
}
