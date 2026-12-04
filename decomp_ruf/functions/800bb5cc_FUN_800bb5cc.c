// ===== 800bb5cc FUN_800bb5cc =====

/* WARNING: Removing unreachable block (ram,0x800bb840) */
/* WARNING: Removing unreachable block (ram,0x800bb838) */
/* WARNING: Removing unreachable block (ram,0x800bb830) */
/* WARNING: Removing unreachable block (ram,0x800bb5ec) */
/* WARNING: Removing unreachable block (ram,0x800bb5e4) */
/* WARNING: Removing unreachable block (ram,0x800bb5dc) */

void FUN_800bb5cc(int param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 local_56;
  undefined8 local_40;
  
  uVar2 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  if (0xfffe < (int)uVar2) {
    uVar2 = 0xffff;
  }
  if ((int)uVar2 < 1) {
    uVar2 = 100;
  }
  local_40 = (double)CONCAT44(0x43300000,DAT_805711d8);
  dVar4 = (double)((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_80572d88) /
                  (float)((double)CONCAT44(0x43300000,uVar2 & 0xffff) - DOUBLE_80572d88));
  dVar3 = FUN_80262704((double)(FLOAT_80572d90 * (float)(local_40 - DOUBLE_80572d88)));
  dVar5 = (double)(float)dVar3;
  dVar3 = (double)FLOAT_80572d94;
  if (DOUBLE_80572da0 <= DOUBLE_80572d98 * dVar4) {
    DAT_805711d8 = 0;
    local_56 = 0xff;
  }
  else {
    iVar1 = FUN_802558e4(-(DOUBLE_80572da8 * dVar4 - DOUBLE_80572da8));
    DAT_805711d8 = DAT_805711d8 + iVar1;
    local_56 = (undefined1)
               (int)(dVar3 * (double)(float)((double)FLOAT_80572ca0 + dVar5) +
                    (double)FLOAT_80572cbc);
  }
  *(undefined1 *)(param_1 + 100) = 0xff;
  *(undefined1 *)(param_1 + 0x65) = local_56;
  *(undefined1 *)(param_1 + 0x66) = local_56;
  *(undefined1 *)(param_1 + 0x67) = 0xff;
  *(undefined1 *)(param_1 + 0x68) = 0xff;
  *(undefined1 *)(param_1 + 0x69) = local_56;
  *(undefined1 *)(param_1 + 0x6a) = local_56;
  *(undefined1 *)(param_1 + 0x6b) = 0xff;
  *(undefined1 *)(param_1 + 0x6c) = 0xff;
  *(undefined1 *)(param_1 + 0x6d) = local_56;
  *(undefined1 *)(param_1 + 0x6e) = local_56;
  *(undefined1 *)(param_1 + 0x6f) = 0xff;
  *(undefined1 *)(param_1 + 0x70) = 0xff;
  *(undefined1 *)(param_1 + 0x71) = local_56;
  *(undefined1 *)(param_1 + 0x72) = local_56;
  *(undefined1 *)(param_1 + 0x73) = 0xff;
  *(undefined1 *)(param_1 + 0x214) = 0xff;
  *(undefined1 *)(param_1 + 0x215) = local_56;
  *(undefined1 *)(param_1 + 0x216) = local_56;
  *(undefined1 *)(param_1 + 0x217) = 0xff;
  *(undefined1 *)(param_1 + 0x218) = 0xff;
  *(undefined1 *)(param_1 + 0x219) = local_56;
  *(undefined1 *)(param_1 + 0x21a) = local_56;
  *(undefined1 *)(param_1 + 0x21b) = 0xff;
  *(undefined1 *)(param_1 + 0x21c) = 0xff;
  *(undefined1 *)(param_1 + 0x21d) = local_56;
  *(undefined1 *)(param_1 + 0x21e) = local_56;
  *(undefined1 *)(param_1 + 0x21f) = 0xff;
  *(undefined1 *)(param_1 + 0x220) = 0xff;
  *(undefined1 *)(param_1 + 0x221) = local_56;
  *(undefined1 *)(param_1 + 0x222) = local_56;
  *(undefined1 *)(param_1 + 0x223) = 0xff;
  *(undefined1 *)(param_1 + 0xf4) = 0xff;
  *(undefined1 *)(param_1 + 0xf5) = local_56;
  *(undefined1 *)(param_1 + 0xf6) = local_56;
  *(undefined1 *)(param_1 + 0xf7) = 0xff;
  *(undefined1 *)(param_1 + 0xf8) = 0xff;
  *(undefined1 *)(param_1 + 0xf9) = local_56;
  *(undefined1 *)(param_1 + 0xfa) = local_56;
  *(undefined1 *)(param_1 + 0xfb) = 0xff;
  *(undefined1 *)(param_1 + 0xfc) = 0xff;
  *(undefined1 *)(param_1 + 0xfd) = local_56;
  *(undefined1 *)(param_1 + 0xfe) = local_56;
  *(undefined1 *)(param_1 + 0xff) = 0xff;
  *(undefined1 *)(param_1 + 0x100) = 0xff;
  *(undefined1 *)(param_1 + 0x101) = local_56;
  *(undefined1 *)(param_1 + 0x102) = local_56;
  *(undefined1 *)(param_1 + 0x103) = 0xff;
  *(undefined1 *)(param_1 + 0x184) = 0xff;
  *(undefined1 *)(param_1 + 0x185) = local_56;
  *(undefined1 *)(param_1 + 0x186) = local_56;
  *(undefined1 *)(param_1 + 0x187) = 0xff;
  *(undefined1 *)(param_1 + 0x188) = 0xff;
  *(undefined1 *)(param_1 + 0x189) = local_56;
  *(undefined1 *)(param_1 + 0x18a) = local_56;
  *(undefined1 *)(param_1 + 0x18b) = 0xff;
  *(undefined1 *)(param_1 + 0x18c) = 0xff;
  *(undefined1 *)(param_1 + 0x18d) = local_56;
  *(undefined1 *)(param_1 + 0x18e) = local_56;
  *(undefined1 *)(param_1 + 399) = 0xff;
  *(undefined1 *)(param_1 + 400) = 0xff;
  *(undefined1 *)(param_1 + 0x191) = local_56;
  *(undefined1 *)(param_1 + 0x192) = local_56;
  *(undefined1 *)(param_1 + 0x193) = 0xff;
  return;
}
