// ===== 80238f38 FUN_80238f38 =====

/* WARNING: Removing unreachable block (ram,0x80238f8c) */
/* WARNING: Removing unreachable block (ram,0x80238f94) */
/* WARNING: Removing unreachable block (ram,0x80238f9c) */
/* WARNING: Removing unreachable block (ram,0x80238fa4) */

undefined4
FUN_80238f38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,int param_14)

{
  undefined4 uVar1;
  
  param_9[2] = 1;
  param_9[6] = param_10;
  param_9[5] = param_11;
  param_9[4] = param_12;
  param_9[8] = 0;
  param_9[10] = param_13;
  if (DAT_80570ad4 != 0) {
    FUN_8022770c(param_9[6],param_9[5]);
  }
  FUN_8022c2b0();
  param_9[3] = 2;
  uVar1 = FUN_80239adc(param_14,param_9);
  if ((DAT_80571650 == 0) && (DAT_805715c4 == 0)) {
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022c2d8();
  return uVar1;
}
