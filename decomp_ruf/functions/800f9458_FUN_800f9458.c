// ===== 800f9458 FUN_800f9458 =====

int * FUN_800f9458(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9,char *param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = FUN_8010034c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb462d0,
                        param_9,param_10,param_11,param_9,param_14,param_15,param_16);
  puVar1[0x3d] = 1;
  piVar2 = (int *)puVar1[0x3c];
  FUN_800f7f80(piVar2);
  FUN_800f7f48(piVar2,0);
  FUN_800f7ed8(piVar2,&DAT_80339018);
  piVar2 = FUN_800ffe38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar1,
                        (uint *)s_top_brlyt_8033901d,param_10,param_11,param_9,param_14,param_15,
                        param_16);
  piVar2[0x34] = 1;
  piVar2[0x35] = 1;
  FUN_801030f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fa8edb0,
               (int)piVar2,param_10,param_11,param_9,param_14,param_15,param_16);
  return piVar2;
}
