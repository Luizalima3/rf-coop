// ===== 80073aa8 FUN_80073aa8 =====

void FUN_80073aa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  puVar2 = DAT_8046ad74;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      pbVar5 = &DAT_80486508;
      uVar3 = 0;
      pbVar4 = &DAT_8048645c;
      do {
        if ((*pbVar5 & 1) != 0) {
          param_1 = FUN_800eb44c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 uVar3,7);
          *pbVar4 = *pbVar4 | 1;
        }
        uVar3 = uVar3 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (uVar3 < 0xab);
      FUN_8000443c(-0x7fb79af8,0,0xab);
      return;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (-1 < *(int *)(*piVar1 + 0x148));
  return;
}
