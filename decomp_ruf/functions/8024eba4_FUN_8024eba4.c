// ===== 8024eba4 FUN_8024eba4 =====

void FUN_8024eba4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  puVar2 = (uint *)FUN_80255a0c();
  uVar4 = extraout_f1;
  FUN_8022c2b0();
  if (puVar2 == (uint *)0x0) {
    DAT_80571978 = 0;
    DAT_80571990 = '\0';
    DAT_805006c4._1_3_ = (uint3)(byte)DAT_805006c4;
    FUN_8022c2d8();
  }
  else {
    DAT_805006a4 = *puVar2;
    DAT_805006a8 = puVar2[1];
    DAT_805006ac = puVar2[2];
    DAT_805006b0 = puVar2[3];
    DAT_805006b4 = puVar2[4];
    DAT_805006b8 = puVar2[5];
    DAT_805006bc = puVar2[6];
    DAT_805006c0 = puVar2[7];
    DAT_80571978 = 1;
    DAT_805006c4._0_1_ = (undefined1)(puVar2[8] >> 0x18);
    DAT_805006c4._2_2_ = (ushort)puVar2[8];
    DAT_805006c4._1_3_ = CONCAT12(1,DAT_805006c4._2_2_);
    uVar3 = FUN_8024eaac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    iVar1 = DAT_80576c88;
    if ((uVar3 & 0xff) == 0) {
      DAT_805006c4._2_2_ = (ushort)(byte)DAT_805006c4;
      if (DAT_80571990 != '\0') {
        uVar3 = *(uint *)(DAT_80576c88 + 8) & 0xffffffef;
        *(uint *)(DAT_80576c88 + 8) = uVar3;
        *(short *)(DAT_80571954 + 2) = (short)uVar3;
        DAT_80571990 = '\0';
      }
      uVar3 = *(uint *)(DAT_80576c88 + 8) & 0xfffffff3;
      *(uint *)(DAT_80576c88 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      *(uint *)(DAT_80571950 + 0xc) = DAT_805006a4 & 0x3fffffff;
      *(uint *)(DAT_80571950 + 0x10) = DAT_805006a8 & 0x3fffffff;
      *(uint *)(DAT_80571950 + 0x14) = DAT_805006bc & 0x1fffffe0;
    }
    else {
      DAT_80571990 = '\x01';
      DAT_805006c4._2_2_ = CONCAT11(1,(byte)DAT_805006c4);
      *(uint *)(DAT_80571950 + 0xc) = DAT_805006a4 & 0x3fffffff;
      *(uint *)(DAT_80571950 + 0x10) = DAT_805006a8 & 0x3fffffff;
      *(uint *)(DAT_80571950 + 0x14) = DAT_805006bc & 0x1fffffe0;
      uVar3 = *(uint *)(iVar1 + 0x10) | 3;
      *(uint *)(iVar1 + 0x10) = uVar3;
      *(short *)(DAT_80571954 + 4) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff7 | 4;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) | 0x10;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
    }
    FUN_802250a0();
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
