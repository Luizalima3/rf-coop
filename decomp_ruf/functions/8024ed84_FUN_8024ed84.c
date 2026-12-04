// ===== 8024ed84 FUN_8024ed84 =====

void FUN_8024ed84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  puVar4 = (undefined4 *)FUN_80255a0c();
  FUN_8022c2b0();
  iVar1 = DAT_80576c88;
  uVar3 = *(uint *)(DAT_80576c88 + 8) & 0xfffffffe;
  *(uint *)(DAT_80576c88 + 8) = uVar3;
  *(short *)(DAT_80571954 + 2) = (short)uVar3;
  uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff3;
  *(uint *)(iVar1 + 8) = uVar3;
  *(short *)(DAT_80571954 + 2) = (short)uVar3;
  if (puVar4 == (undefined4 *)0x0) {
    DAT_80571979 = 0;
    DAT_80571990 = 0;
    uVar3 = *(uint *)(iVar1 + 8) & 0xffffffef;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    DAT_805006a0 = DAT_805006a0 & 0xff0000ff;
    FUN_8022c2d8();
  }
  else {
    DAT_80500680 = *puVar4;
    DAT_80500684 = puVar4[1];
    DAT_80500688 = puVar4[2];
    DAT_8050068c = puVar4[3];
    DAT_80500690 = puVar4[4];
    DAT_80500694 = puVar4[5];
    DAT_80500698 = puVar4[6];
    DAT_8050069c = puVar4[7];
    DAT_80571979 = 1;
    DAT_805006a0._0_2_ = (undefined2)((uint)puVar4[8] >> 0x10);
    DAT_805006a0._2_2_ = CONCAT11(1,(char)puVar4[8]);
    *(short *)(DAT_80571954 + 0x20) = (short)DAT_80500680;
    *(short *)(DAT_80571954 + 0x24) = (short)DAT_80500684;
    *(short *)(DAT_80571954 + 0x30) = (short)DAT_8050069c;
    *(short *)(DAT_80571954 + 0x34) = (short)DAT_80500698;
    *(short *)(DAT_80571954 + 0x38) = (short)DAT_80500694;
    *(short *)(DAT_80571954 + 0x28) = (short)DAT_8050068c;
    *(short *)(DAT_80571954 + 0x2c) = (short)DAT_80500690;
    *(ushort *)(DAT_80571954 + 0x22) = (ushort)((uint)DAT_80500680 >> 0x10) & 0x3fff;
    *(ushort *)(DAT_80571954 + 0x26) = (ushort)((uint)DAT_80500684 >> 0x10) & 0x3fff;
    *(short *)(DAT_80571954 + 0x32) = (short)((uint)DAT_8050069c >> 0x10);
    *(ushort *)(DAT_80571954 + 0x36) = (ushort)((uint)DAT_80500698 >> 0x10) & 0x3fff;
    *(ushort *)(DAT_80571954 + 0x3a) = (ushort)((uint)DAT_80500694 >> 0x10) & 0x3fff;
    *(short *)(DAT_80571954 + 0x2a) = (short)((uint)DAT_8050068c >> 0x10);
    *(short *)(DAT_80571954 + 0x2e) = (short)((uint)DAT_80500690 >> 0x10);
    uVar5 = FUN_802250a0();
    uVar3 = FUN_8024eaac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if ((uVar3 & 0xff) == 0) {
      DAT_80571990 = 0;
      DAT_805006a0._1_3_ = (uint3)DAT_805006a0._2_2_;
      uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff3;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) & 0xffffffef;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
    }
    else {
      DAT_80571990 = 1;
      DAT_805006a0._1_3_ = CONCAT12(1,DAT_805006a0._2_2_);
      uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff7 | 4;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) | 0x10;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
    }
    iVar2 = DAT_80576c88;
    *(ushort *)(DAT_80571954 + 2) = (ushort)*(undefined4 *)(iVar1 + 8) & 0xffdd;
    *(short *)(DAT_80571954 + 2) = (short)*(undefined4 *)(iVar1 + 8);
    uVar3 = *(uint *)(iVar2 + 0x10) | 3;
    *(uint *)(iVar2 + 0x10) = uVar3;
    *(short *)(DAT_80571954 + 4) = (short)uVar3;
    uVar3 = *(uint *)(iVar1 + 8) | 1;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
