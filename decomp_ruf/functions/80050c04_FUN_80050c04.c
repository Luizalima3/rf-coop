// ===== 80050c04 FUN_80050c04 =====

void FUN_80050c04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 extraout_r4;
  undefined4 *puVar2;
  
  if (((DAT_805710a4 == 0) && (DAT_803c8664 != 0)) &&
     (puVar2 = *(undefined4 **)(DAT_803c865c + 8), puVar2 != (undefined4 *)0x0)) {
    param_11 = puVar2[0xe];
    puVar1 = FUN_80037648(puVar2 + 1,1,param_11);
    puVar2[0xf] = puVar1;
    FUN_8007b09c(&DAT_803c865c);
    DAT_805710a8 = puVar2;
    *puVar2 = 0;
    param_1 = FUN_80037804(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           puVar2[0xf]);
    param_10 = extraout_r4;
  }
  FUN_80050a04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
