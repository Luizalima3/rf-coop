// ===== 8020119c FUN_8020119c =====

void FUN_8020119c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x90),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x38) = piVar1;
  FUN_80103564(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,
               *(int *)(*(int *)(param_9 + 0x3c) + 0x30),param_11,param_12,param_13,param_14,
               param_15,param_16);
  uVar3 = FUN_801f0e3c((undefined4 *)(param_9 + 0x40),*(undefined4 *)(param_9 + 0x38));
  piVar1 = FUN_80103258(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x38),s_Lnk_lRing_8033c52f,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = (int *)FUN_8018925c(0x200);
  if (piVar2 != (int *)0x0) {
    FUN_80201698(piVar2,(int)piVar1);
  }
  *(int **)(param_9 + 0x2c) = piVar2;
  uVar3 = (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = FUN_80103258(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x38),s_Lnk_lScut_8033c539,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = (int *)FUN_8018925c(0x200);
  if (piVar2 != (int *)0x0) {
    FUN_802025f0(piVar2,(int)piVar1);
  }
  *(int **)(param_9 + 0x30) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  *(undefined4 *)(param_9 + 0x34) = 0;
  *(undefined4 *)(param_9 + 0x94) = 1;
  return;
}
