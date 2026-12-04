// ===== 800778d4 FUN_800778d4 =====

/* WARNING: Removing unreachable block (ram,0x80077988) */
/* WARNING: Removing unreachable block (ram,0x800778e4) */

void FUN_800778d4(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  double dVar3;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  if ((DAT_8057118c & 0x200) != 0) {
    local_38 = DAT_803d27a0;
    dVar3 = (double)DAT_803d27ac;
    local_34 = DAT_803d27a4;
    local_30 = DAT_803d27a8;
    local_2c = FLOAT_80572794;
    FUN_8004a4fc(&local_38);
    puVar2 = &DAT_804865f4;
    for (uVar1 = 0; uVar1 < DAT_804865f0; uVar1 = uVar1 + 1) {
      FUN_800779b0(puVar2,param_1);
      puVar2 = puVar2 + 3;
    }
    local_2c = (float)dVar3;
    FUN_8004a4fc(&local_38);
  }
  DAT_804865f0 = 0;
  return;
}
