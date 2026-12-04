// ===== 8021df70 FUN_8021df70 =====

void FUN_8021df70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x14c4),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80220d38(param_9 + 0x1040);
  uVar3 = FUN_80220600(param_9 + 0x48c);
  FUN_80119f2c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x44)
               ,extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar2 = param_9 + 0x14d8;
  iVar1 = 0;
  do {
    FUN_801f0ff4(iVar2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x58;
  } while (iVar1 < 3);
  FUN_800f8388((undefined4 *)(param_9 + 0x44c));
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}
