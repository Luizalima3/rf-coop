// ===== 80035bd4 FUN_80035bd4 =====

void FUN_80035bd4(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined8 local_18;
  
  GetPlayerInputStruct(0);
  if ((DAT_803a3e8b != '\0') && ((DAT_803a3e88 != '\0' || (iVar2 = FUN_80035df4(), iVar2 != 0)))) {
    iVar2 = FUN_802302b4();
    local_18 = (double)CONCAT44(0x43300000,(uint)(iVar2 - DAT_803a3e84) / (DAT_800000f8 / 4000));
    fVar1 = (float)(local_18 - DOUBLE_80571ed0);
    if (DAT_803a3e89 == '\x02') {
      if (FLOAT_80571ec8 <= fVar1) {
        DAT_803a3e84 = FUN_802302b4();
        DAT_803a3e89 = '\x03';
      }
    }
    else if (DAT_803a3e89 < '\x02') {
      if (DAT_803a3e89 == '\0') {
        puVar3 = GetPlayerInputStruct(0);
        if ((((puVar3[1] & 0x8000) != 0) || ((puVar3[5] & 0x800) != 0)) &&
           ((uVar4 = FUN_80035b50(), uVar4 == 0 ||
            ((uVar4 = FUN_8003c20c(), uVar4 == 0 || (iVar2 = FUN_80035df4(), iVar2 != 0)))))) {
          DAT_803a3e89 = '\x01';
          DAT_803a3e84 = FUN_802302b4();
          DAT_803a3e8a = 0;
        }
      }
      else if ((-1 < DAT_803a3e89) &&
              (DAT_803a3e8a = (undefined1)(int)(FLOAT_80571ec0 * (fVar1 / FLOAT_80571ec4)),
              FLOAT_80571ec4 <= fVar1)) {
        DAT_803a3e84 = FUN_802302b4();
        DAT_803a3e89 = '\x02';
        DAT_803a3e8a = 0xff;
      }
    }
    else if ((DAT_803a3e89 < '\x04') &&
            (DAT_803a3e8a = (undefined1)
                            (int)(FLOAT_80571ec0 * ((FLOAT_80571ec4 - fVar1) / FLOAT_80571ec4)),
            FLOAT_80571ec4 <= fVar1)) {
      DAT_803a3e8a = 0;
      DAT_803a3e89 = '\0';
    }
    FUN_80035958(DAT_803a3e80,DAT_803a3e8a);
  }
  return;
}
