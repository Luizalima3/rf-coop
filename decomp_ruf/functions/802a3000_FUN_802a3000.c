// ===== 802a3000 FUN_802a3000 =====

void FUN_802a3000(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_80255a0c();
  if ((DAT_80540a18 != '\0') && (uVar1 < 0x11)) {
    iVar2 = uVar1 * 0x34;
    if ((&DAT_80540618)[iVar2] != '\0') {
      (&DAT_80540624)[iVar2] = 1;
      uVar3 = FUN_8028d290((int *)(&DAT_80540634 + iVar2));
      if ((&DAT_80540622)[iVar2] == '\x01') {
        (&DAT_80540624)[iVar2] = 1;
        FUN_802a368c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,extraout_r4
                     ,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      (&DAT_80540618)[iVar2] = 0;
      (&DAT_80540628)[iVar2] = 0;
      (&DAT_8054062e)[uVar1 * 0x1a] = 0;
      (&DAT_8054062c)[uVar1 * 0x1a] = 0;
    }
  }
  FUN_80255a58();
  return;
}
