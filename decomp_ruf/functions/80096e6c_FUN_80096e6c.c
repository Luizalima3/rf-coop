// ===== 80096e6c FUN_80096e6c =====

/* WARNING: Removing unreachable block (ram,0x80096f40) */
/* WARNING: Removing unreachable block (ram,0x80096e7c) */

void FUN_80096e6c(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar5;
  double dVar6;
  
  uVar5 = FUN_800ab964(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(uint **)(param_9 + 0x4c),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8010c5a8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  dVar6 = (double)FLOAT_80571118;
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar3 = FUN_802558e4((double)(float)((double)FLOAT_80572a90 / dVar6));
  FUN_800a2b38((undefined4 *)*puVar2,uVar3);
  if (*(int *)(*(int *)(param_9 + 0x4c) + 0x4c) != 0) {
    FUN_800efbd4();
  }
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    piVar4 = FUN_801567a0();
    uVar5 = (**(code **)(*piVar4 + 0x10))();
    if (*(int *)(*(int *)(param_9 + 0x4c) + 0xc) == 3) {
      FUN_80215018(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x60),extraout_r4,param_11,param_12,param_13,param_14,param_15
                   ,param_16);
    }
  }
  uVar5 = FUN_80113740(*(undefined4 **)(param_9 + 0x24));
  uVar5 = FUN_80096f60(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800abb40(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x4c),extraout_r4_00,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}
