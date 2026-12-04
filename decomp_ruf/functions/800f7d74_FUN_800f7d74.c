// ===== 800f7d74 FUN_800f7d74 =====

undefined4
FUN_800f7d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,char *param_11,int *param_12,undefined4 param_13,undefined4 param_14
            ,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint extraout_r4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar2 = FUN_8012151c(-0x7fb46180);
  uVar2 = FUN_80161c70(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_801ebec0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = FUN_801945bc(-0x7fb26fb8);
  uVar3 = (ulonglong)extraout_r4;
  if (DAT_80571398 != (uint *)0x0) {
    DAT_805706e0 = FUN_801bfde0((int)DAT_80571398);
    DAT_80571180 = FUN_801bfde8((int)DAT_80571398);
    FUN_801bfc68(DAT_80571398);
    uVar3 = FUN_801c0f64();
    uVar2 = extraout_f1_00;
  }
  uVar1 = (uint)(uVar3 >> 0x20);
  if (*(int *)(param_9 + 0xc) != 0) {
    uVar1 = DAT_8057118c | 2;
    DAT_8057118c = uVar1;
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  thunk_FUN_801e5d74(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,(int)uVar3,
                     param_11,param_12,param_13,param_14,param_15,param_16);
  return 1;
}
