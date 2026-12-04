// ===== 8023ee2c FUN_8023ee2c =====

void FUN_8023ee2c(undefined4 param_1,undefined4 param_2,ushort param_3,uint param_4)

{
  byte *pbVar1;
  ushort uVar3;
  uint uVar2;
  short extraout_r4;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar3 = FUN_80255a08();
  FUN_8022c2b0();
  pbVar1 = DAT_804e6284;
  DAT_804e624c = (ushort)param_4;
  DAT_804e6236 = DAT_804e624c;
  if (((DAT_804e6254 != 2) && (DAT_804e6254 != 3)) && (DAT_804e6250 == 0)) {
    DAT_804e6236 = (ushort)((param_4 & 0x7fff) << 1);
  }
  uVar2 = (int)DAT_804e6230 + (int)DAT_805716cc;
  uVar5 = 0x2d0 - DAT_804e6234;
  if ((int)uVar2 <= (int)uVar5) {
    uVar5 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  iVar7 = (int)DAT_805716ce;
  uVar10 = DAT_804e6232 & 1;
  DAT_804e6238 = (undefined2)uVar5;
  uVar2 = countLeadingZeros(DAT_804e6250);
  iVar4 = (uVar2 >> 5) + 1;
  uVar2 = uVar10;
  if ((int)uVar10 < (short)DAT_804e6232 + iVar7) {
    uVar2 = (short)DAT_804e6232 + iVar7;
  }
  iVar11 = *(short *)(DAT_804e6284 + 2) * 2 - uVar10;
  iVar9 = iVar7 + (short)DAT_804e6232;
  uVar13 = iVar9 - uVar10;
  iVar6 = ((short)DAT_804e6236 + iVar9) - iVar11;
  uVar10 = ((short)DAT_804e6232 + iVar7) - uVar10;
  uVar12 = ((short)DAT_804e6236 + iVar9) - iVar11;
  DAT_804e623a = (ushort)uVar2;
  DAT_804e623c = (DAT_804e6236 + ((ushort)uVar13 & (ushort)((int)uVar13 >> 0x1f))) -
                 ((ushort)iVar6 &
                 (short)((ushort)((uint)-iVar6 >> 0x10) & ~(ushort)((uint)iVar6 >> 0x10)) >> 0xf);
  uVar5 = (uint)param_3;
  uVar14 = (uint)DAT_804e6234;
  DAT_804e623e = extraout_r4 - (short)((int)(uVar10 & (int)uVar10 >> 0x1f) / iVar4);
  DAT_804e6240 = (DAT_804e624c + (short)((int)(uVar13 & (int)uVar13 >> 0x1f) / iVar4)) -
                 (short)((int)(uVar12 & (int)(-uVar12 & ~uVar12) >> 0x1f) / iVar4);
  uVar2 = uVar5;
  if (DAT_804e6274 != 0) {
    uVar2 = uVar5 << 1;
  }
  if ((uVar2 & 0xffff) < uVar14) {
    DAT_804e6202 = (ushort)(((uVar14 + (uVar2 & 0xffff) * 0x100) - 1) / uVar14) | 0x1000;
    DAT_805716dc = DAT_805716dc | 0x4000080;
    DAT_804e6228 = (undefined2)uVar2;
  }
  else {
    DAT_805716dc = DAT_805716dc | 0x4000000;
    DAT_804e6202 = 0x100;
  }
  iVar4 = (int)(DAT_804e6242 + 0xf) >> 4;
  DAT_804e625c = (undefined1)iVar4;
  if (DAT_804e6250 == 0) {
    uVar8 = (ushort)iVar4 & 0xff;
  }
  else {
    uVar8 = (ushort)(iVar4 << 1) & 0xfe;
  }
  DAT_805716dc = DAT_805716dc | 0x8000000;
  iVar4 = (int)(uVar5 + (uVar3 & 0xf) + 0xf) >> 4;
  DAT_804e625d = (undefined1)uVar8;
  DAT_804e6200 = (ushort)(iVar4 << 8) | uVar8;
  DAT_804e626c = (byte)((uint)uVar3 * 0x10000000 >> 0x1c);
  DAT_804e625e = (undefined1)iVar4;
  DAT_804e6246 = uVar3;
  DAT_804e6248 = extraout_r4;
  DAT_804e624a = param_3;
  if (DAT_805716f0 != 0) {
    FUN_8023e21c(-0x7fb19dd0,(uint *)&DAT_804e6264,(uint *)&DAT_804e6268,(uint *)&DAT_804e627c,
                 (uint *)&DAT_804e6280);
  }
  FUN_8023e5b4((uint)DAT_804e623a,(uint)DAT_804e6236,(ushort)*pbVar1,*(short *)(pbVar1 + 2),
               *(short *)(pbVar1 + 4),*(short *)(pbVar1 + 6),*(short *)(pbVar1 + 8),
               *(short *)(pbVar1 + 10),DAT_804e6270);
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}
