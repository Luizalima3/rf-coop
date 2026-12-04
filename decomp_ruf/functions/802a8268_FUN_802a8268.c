// ===== 802a8268 FUN_802a8268 =====

void FUN_802a8268(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  byte bVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  
  pbVar8 = (byte *)FUN_80255a08();
  bVar4 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  uVar11 = extraout_f1;
  for (bVar10 = 0; bVar10 < bVar4; bVar10 = bVar10 + 1) {
    pbVar1 = pbVar8 + 1;
    pbVar2 = pbVar8 + 3;
    bVar5 = *pbVar8;
    pbVar3 = pbVar8 + 2;
    pbVar8 = pbVar8 + 4;
    uVar7 = CONCAT11(*pbVar2,*pbVar3);
    puVar9 = FUN_802a9a34((uint)CONCAT11(*pbVar1,bVar5));
    if (puVar9 != (undefined1 *)0x0) {
      sVar6 = *(short *)(puVar9 + 0x36);
      *(ushort *)(puVar9 + 0x36) = sVar6 + uVar7;
      if (*(ushort *)(puVar9 + 0x34) < (ushort)(sVar6 + uVar7)) {
        *(ushort *)(puVar9 + 0x36) = *(ushort *)(puVar9 + 0x34);
      }
      if (uVar7 < *(ushort *)(puVar9 + 0x38)) {
        *(ushort *)(puVar9 + 0x38) = *(ushort *)(puVar9 + 0x38) - uVar7;
      }
      else {
        *(undefined2 *)(puVar9 + 0x38) = 0;
      }
      DAT_80540a24 = DAT_80540a24 + uVar7;
      uVar11 = FUN_802a7e04(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar9,0,
                            0,in_r6,in_r7,in_r8,in_r9,in_r10);
    }
  }
  FUN_80255a54();
  return;
}
