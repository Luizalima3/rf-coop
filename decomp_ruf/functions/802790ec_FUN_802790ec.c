// ===== 802790ec FUN_802790ec =====

void FUN_802790ec(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  undefined2 local_278;
  undefined2 local_276;
  undefined2 local_274 [2];
  uint local_270;
  undefined4 local_26c;
  undefined4 local_268 [2];
  undefined4 local_260;
  uint local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  uint local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  int local_1e4;
  undefined4 local_1e0;
  uint local_1dc;
  undefined4 local_1d8;
  code *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  int local_1b4;
  undefined4 local_1b0;
  uint local_1ac;
  undefined4 local_1a8;
  code *local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  int local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  code *local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  int local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  code *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  code *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  code *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  code *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  code *local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  code *local_24;
  
  uVar7 = FUN_80255a08();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar5 = (&DAT_8050b950)[iVar4];
  if (iVar3 != -1) {
    FUN_8022c2b0();
    uVar2 = countLeadingZeros(iVar3);
    *(uint *)(iVar5 + 0x8e0) = uVar2 >> 5;
    *(undefined4 *)(iVar5 + 0x8bc) = 0;
    FUN_8022c2d8();
    uVar6 = 0x2a;
    if (iVar3 == 0) {
      uVar6 = 0x14;
    }
    uVar2 = countLeadingZeros(iVar3);
    FUN_80284b24();
    FUN_8027de44((char *)(iVar5 + 0x160),0,(uint)*(byte *)(iVar5 + 0x98e),FUN_80279008);
    local_68 = CONCAT22(local_68._0_2_,1);
    local_7c = local_7c & 0xffffff;
    local_80 = 0x1a;
    local_54 = FUN_80279008;
    local_50 = 0x1a;
    local_4c = local_7c;
    local_48 = local_78;
    local_44 = local_74;
    local_40 = local_70;
    local_3c = local_6c;
    local_38 = local_68;
    local_34 = local_64;
    local_30 = local_60;
    local_2c = local_5c;
    local_28 = local_58;
    local_24 = FUN_80279008;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar3 = (int)cVar1;
    if (iVar3 < 0) {
      iVar3 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar3) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_50,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar3 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar3) >> 0x18) | (byte)((uint)(iVar3 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_c8 = CONCAT22(local_c8._0_2_,1);
    local_dc = CONCAT13((char)((1 << iVar4 & 0xffU) << 4),local_dc._1_3_);
    local_e0 = 0x11;
    local_b4 = FUN_80279008;
    local_b0 = 0x11;
    local_ac = local_dc;
    local_a8 = local_d8;
    local_a4 = local_d4;
    local_a0 = local_d0;
    local_9c = local_cc;
    local_98 = local_c8;
    local_94 = local_c4;
    local_90 = local_c0;
    local_8c = local_bc;
    local_88 = local_b8;
    local_84 = FUN_80279008;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_b0,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_268[0] = 0x2a;
    local_274[0] = 0x38;
    local_140 = 0x17;
    local_128 = CONCAT22(local_128._0_2_,6);
    local_114 = FUN_80279008;
    FUN_80004338((uint)&local_13c,(uint)local_268,4);
    FUN_80004338((uint)&local_138,(uint)local_274,2);
    local_124 = iVar5 + 0x934;
    local_120 = CONCAT22(local_274[0],local_120._2_2_);
    local_11c = local_268[0];
    local_110 = local_140;
    local_10c = local_13c;
    local_108 = local_138;
    local_104 = local_134;
    local_100 = local_130;
    local_fc = local_12c;
    local_f8 = local_128;
    local_f0 = local_120;
    local_ec = local_268[0];
    local_e8 = local_118;
    local_e4 = local_114;
    local_f4 = local_124;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_110,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_26c = 0x62;
    local_276 = 0x38;
    local_1a0 = 0x17;
    local_188 = CONCAT22(local_188._0_2_,6);
    local_174 = FUN_80279008;
    FUN_80004338((uint)&local_19c,(uint)&local_26c,4);
    FUN_80004338((uint)&local_198,(uint)&local_276,2);
    local_184 = iVar5 + 0x934;
    local_180 = CONCAT22(local_276,local_180._2_2_);
    local_17c = local_26c;
    local_170 = local_1a0;
    local_16c = local_19c;
    local_168 = local_198;
    local_164 = local_194;
    local_160 = local_190;
    local_15c = local_18c;
    local_158 = local_188;
    local_150 = local_180;
    local_14c = local_26c;
    local_148 = local_178;
    local_144 = local_174;
    local_154 = local_184;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_170,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_200 = 0x17;
    local_1e8 = CONCAT22(local_1e8._0_2_,6);
    local_1d4 = FUN_80278f34;
    local_278 = uVar6;
    local_270 = -(uVar2 >> 5 & 1) & 0x176c;
    FUN_80004338((uint)&local_1fc,(uint)&local_270,4);
    FUN_80004338((uint)&local_1f8,(uint)&local_278,2);
    local_1e4 = iVar5 + 0x934;
    local_1e0 = CONCAT22(local_278,local_1e0._2_2_);
    local_1dc = local_270;
    local_1d0 = local_200;
    local_1cc = local_1fc;
    local_1c8 = local_1f8;
    local_1c4 = local_1f4;
    local_1c0 = local_1f0;
    local_1bc = local_1ec;
    local_1b8 = local_1e8;
    local_1b0 = local_1e0;
    local_1ac = local_270;
    local_1a8 = local_1d8;
    local_1a4 = local_1d4;
    local_1b4 = local_1e4;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_1d0,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    local_248 = CONCAT22(local_248._0_2_,1);
    local_25c = local_25c & 0xffffff;
    local_260 = 0x15;
    local_234 = 0;
    local_238 = 0;
    local_230 = 0x15;
    local_22c = local_25c;
    local_228 = local_258;
    local_224 = local_254;
    local_220 = local_250;
    local_21c = local_24c;
    local_218 = local_248;
    local_214 = local_244;
    local_210 = local_240;
    local_20c = local_23c;
    local_208 = 0;
    local_204 = 0;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
    iVar4 = (int)cVar1;
    if (iVar4 < 0) {
      iVar4 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar5 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar5 + 0x168) + -1 == iVar4) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_230,0x30);
      cVar1 = *(char *)(iVar5 + 0x161);
      iVar4 = *(int *)(iVar5 + 0x168) + -1;
      *(byte *)(iVar5 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
  }
  FUN_80255a54();
  return;
}
