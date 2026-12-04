// ===== 80143700 FUN_80143700 =====

void FUN_80143700(void)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  
  piVar4 = (int *)FUN_80255a04();
  piVar4[2] = 9;
  piVar4[0x128] = 0;
  FUN_80144f34(piVar4 + 4,*(int *)(*piVar4 + 0x60));
  piVar4[0x148] = piVar4[0x22];
  piVar4[0x149] = piVar4[0x23];
  dVar2 = DOUBLE_80574498;
  dVar5 = (double)CONCAT44(0x43300000,*(uint *)(*piVar4 + 0x54) ^ 0x80000000) - DOUBLE_805744c0;
  piVar4[0x14c] = piVar4[0x26];
  piVar4[0x14b] = (int)(float)((double)(float)piVar4[0x25] * (dVar5 / dVar2));
  (**(code **)(piVar4[299] + 0xc))(piVar4 + 299);
  (**(code **)(piVar4[299] + 0x1c))
            ((double)(float)piVar4[0x148],(double)(float)piVar4[0x149],(double)(float)piVar4[0x14b],
             (double)(float)piVar4[0x14c],piVar4 + 299);
  piVar4[0x142] = 1;
  piVar4[0x131] = -1;
  dVar5 = DOUBLE_805744c0;
  piVar4[0x138] = 0;
  piVar4[0x139] = 0;
  dVar2 = DOUBLE_80574498;
  piVar4[0x143] = 1;
  *(undefined1 *)(piVar4 + 0x13e) = 0xfb;
  *(undefined1 *)((int)piVar4 + 0x4f9) = 0x53;
  *(undefined1 *)((int)piVar4 + 0x4fa) = 0x22;
  *(undefined1 *)((int)piVar4 + 0x4fb) = 0xff;
  *(undefined1 *)(piVar4 + 0x13f) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4fd) = 200;
  *(undefined1 *)((int)piVar4 + 0x4fe) = 0x37;
  *(undefined1 *)((int)piVar4 + 0x4ff) = 0xff;
  *(undefined1 *)(piVar4 + 0x140) = 0xfb;
  *(undefined1 *)((int)piVar4 + 0x501) = 0x53;
  *(undefined1 *)((int)piVar4 + 0x502) = 0x22;
  *(undefined1 *)((int)piVar4 + 0x503) = 0xff;
  *(undefined1 *)(piVar4 + 0x141) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x505) = 200;
  *(undefined1 *)((int)piVar4 + 0x506) = 0x37;
  *(undefined1 *)((int)piVar4 + 0x507) = 0xff;
  *(undefined1 *)(piVar4 + 0x136) = 0xff;
  piVar4[0x16c] = (int)((float)piVar4[0x14b] + (float)piVar4[0x22]);
  piVar4[0x16d] = piVar4[0x149];
  uVar3 = *(uint *)(*piVar4 + 0x58);
  piVar4[0x170] = piVar4[0x14c];
  piVar4[0x16f] =
       (int)(float)((double)(float)piVar4[0x25] *
                   (((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - dVar5) / dVar2));
  (**(code **)(piVar4[0x14f] + 0xc))(piVar4 + 0x14f);
  (**(code **)(piVar4[0x14f] + 0x1c))
            ((double)(float)piVar4[0x16c],(double)(float)piVar4[0x16d],(double)(float)piVar4[0x16f],
             (double)(float)piVar4[0x170],piVar4 + 0x14f);
  piVar4[0x166] = 1;
  piVar4[0x155] = -1;
  dVar5 = DOUBLE_805744c0;
  piVar4[0x15c] = 0;
  piVar4[0x15d] = 0;
  dVar2 = DOUBLE_80574498;
  piVar4[0x167] = 1;
  *(undefined1 *)(piVar4 + 0x162) = 0x3e;
  *(undefined1 *)((int)piVar4 + 0x589) = 0xc5;
  *(undefined1 *)((int)piVar4 + 0x58a) = 0xfd;
  *(undefined1 *)((int)piVar4 + 0x58b) = 0xff;
  *(undefined1 *)(piVar4 + 0x163) = 0x1d;
  *(undefined1 *)((int)piVar4 + 0x58d) = 0x97;
  *(undefined1 *)((int)piVar4 + 0x58e) = 0xf8;
  *(undefined1 *)((int)piVar4 + 0x58f) = 0xff;
  *(undefined1 *)(piVar4 + 0x164) = 0x3e;
  *(undefined1 *)((int)piVar4 + 0x591) = 0xc5;
  *(undefined1 *)((int)piVar4 + 0x592) = 0xfd;
  *(undefined1 *)((int)piVar4 + 0x593) = 0xff;
  *(undefined1 *)(piVar4 + 0x165) = 0x1d;
  *(undefined1 *)((int)piVar4 + 0x595) = 0x97;
  *(undefined1 *)((int)piVar4 + 0x596) = 0xf8;
  *(undefined1 *)((int)piVar4 + 0x597) = 0xff;
  *(undefined1 *)(piVar4 + 0x15a) = 0xff;
  piVar4[400] = (int)((float)piVar4[0x16f] + (float)piVar4[0x14b] + (float)piVar4[0x22]);
  piVar4[0x191] = piVar4[0x16d];
  uVar3 = *(uint *)(*piVar4 + 0x5c);
  piVar4[0x194] = piVar4[0x170];
  piVar4[0x193] =
       (int)(float)((double)(float)piVar4[0x25] *
                   (((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - dVar5) / dVar2));
  (**(code **)(piVar4[0x173] + 0xc))(piVar4 + 0x173);
  (**(code **)(piVar4[0x173] + 0x1c))
            ((double)(float)piVar4[400],(double)(float)piVar4[0x191],(double)(float)piVar4[0x193],
             (double)(float)piVar4[0x194],piVar4 + 0x173);
  dVar2 = DOUBLE_805744b8;
  dVar6 = DOUBLE_805744b8 * (double)(float)piVar4[0x14b];
  dVar5 = DOUBLE_805744b8 * (double)(float)piVar4[0x16f];
  piVar4[0x18a] = 1;
  piVar4[0x179] = -1;
  piVar4[0x180] = 0;
  fVar1 = (float)dVar6 + (float)piVar4[0x27];
  piVar4[0x181] = 0;
  piVar4[0x18b] = 1;
  *(undefined1 *)(piVar4 + 0x186) = 0x97;
  *(undefined1 *)((int)piVar4 + 0x619) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x61a) = 0x9a;
  *(undefined1 *)((int)piVar4 + 0x61b) = 0xff;
  *(undefined1 *)(piVar4 + 0x187) = 0x7f;
  *(undefined1 *)((int)piVar4 + 0x61d) = 0xfa;
  *(undefined1 *)((int)piVar4 + 0x61e) = 0x9e;
  *(undefined1 *)((int)piVar4 + 0x61f) = 0xff;
  *(undefined1 *)(piVar4 + 0x188) = 0x97;
  *(undefined1 *)((int)piVar4 + 0x621) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x622) = 0x9a;
  *(undefined1 *)((int)piVar4 + 0x623) = 0xff;
  *(undefined1 *)(piVar4 + 0x189) = 0x7f;
  *(undefined1 *)((int)piVar4 + 0x625) = 0xfa;
  *(undefined1 *)((int)piVar4 + 0x626) = 0x9e;
  *(undefined1 *)((int)piVar4 + 0x627) = 0xff;
  *(undefined1 *)(piVar4 + 0x17e) = 0xff;
  piVar4[0x14e] = (int)(float)dVar6;
  piVar4[0x14d] = piVar4[0x27];
  piVar4[0x172] = (int)(float)dVar5;
  piVar4[0x171] = (int)fVar1;
  piVar4[0x196] = (int)(float)(dVar2 * (double)(float)piVar4[0x193]);
  piVar4[0x195] = (int)((float)dVar5 + fVar1);
  uVar3 = FUN_80040b64();
  piVar4[0x129] = uVar3 % 0x1e;
  uVar3 = FUN_80040b64();
  piVar4[0x197] = 0;
  piVar4[0x12a] = uVar3 % 0x14 + 10;
  *(undefined4 *)(*piVar4 + 0x50) = 0;
  FUN_8014551c((int)(piVar4 + 4),*(uint *)(*piVar4 + 0x54),*(int *)(*piVar4 + 0x58));
  FUN_80255a50();
  return;
}
