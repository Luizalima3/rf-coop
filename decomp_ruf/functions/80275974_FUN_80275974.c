// ===== 80275974 FUN_80275974 =====

undefined4
FUN_80275974(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,int *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r30;
  
  if (*param_9 != 0x55aa382d) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570d98,0x4a,
                 s_ARCInitHandle__bad_archive_forma_8038f998,param_12,param_13,param_14,param_15,
                 param_16,unaff_r30);
  }
  *param_10 = (int)param_9;
  iVar2 = (int)param_9 + param_9[1];
  param_10[1] = iVar2;
  param_10[2] = (int)param_9 + param_9[3];
  iVar1 = *(int *)(iVar2 + 8);
  param_10[3] = iVar1;
  param_10[4] = iVar2 + iVar1 * 0xc;
  param_10[5] = param_9[2];
  param_10[6] = 0;
  return 1;
}
