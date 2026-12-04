// ===== 80200c1c FUN_80200c1c =====

void FUN_80200c1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 uint param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_r4;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  uVar1 = FUN_801bfb7c(10);
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[0xe] = (int)piVar2;
  iVar3 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,(int)piVar2,s_Lnk_lSort_8033c525,param_12,param_13,param_14,param_15,
                       param_16);
  uVar6 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x9c,0xc,iVar3,param_12,param_13,param_14,param_15,param_16);
  param_9[0xb8] = 0;
  FUN_800fed0c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xe],0,1,
               param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_801614cc(param_9 + 0xf);
  uVar1 = param_9[3];
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  piVar5 = (int *)FUN_801b39d8(puVar4,uVar1 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    param_12 = 0xd0;
    piVar2 = FUN_80255464(piVar5,FUN_8016172c,FUN_801617b8,0xd0,uVar1);
    param_13 = uVar1;
  }
  param_9[0xd] = (int)piVar2;
  iVar3 = (param_9[3] / param_9[1] - param_9[2]) + 1;
  uVar6 = FUN_801906f8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x6a,
                       param_9[0xe],iVar3,param_12,param_13,param_14,param_15,param_16);
  FUN_80200d38(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               iVar3,param_12,param_13,param_14,param_15,param_16);
  return;
}
