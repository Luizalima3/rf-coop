// ===== 8015bc2c FUN_8015bc2c =====

/* WARNING: Removing unreachable block (ram,0x8015bce0) */
/* WARNING: Removing unreachable block (ram,0x8015bc3c) */

void FUN_8015bc2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  double extraout_f1;
  double dVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_802559fc();
  puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  bVar1 = (&DAT_8049b035)[param_11 * 0x38];
  uVar5 = 1;
  uVar3 = 0;
  puVar4 = puVar2;
  dVar6 = extraout_f1;
  do {
    if (((uint)uVar7 & uVar5) == 0) {
      FUN_8015aacc(puVar4);
    }
    else {
      FUN_8015ab30(dVar6,(double)FLOAT_80574970,param_3,param_4,param_5,param_6,param_7,param_8,
                   puVar4,param_11,(uint)bVar1,uVar3,param_12,param_13,param_15,param_16);
    }
    uVar3 = uVar3 + 1;
    uVar5 = uVar5 << 1;
    puVar4 = puVar4 + 9;
  } while ((int)uVar3 < 10);
  puVar2[0x5a] = (uint)uVar7;
  puVar2[0x5e] = param_13;
  puVar2[0x5b] = param_11;
  puVar2[0x5c] = param_12;
  puVar2[0x5d] = (float)dVar6;
  FUN_80255a48();
  return;
}
