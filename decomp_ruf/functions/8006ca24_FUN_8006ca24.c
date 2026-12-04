// ===== 8006ca24 FUN_8006ca24 =====

/* WARNING: Removing unreachable block (ram,0x8006cb90) */
/* WARNING: Removing unreachable block (ram,0x8006cb88) */
/* WARNING: Removing unreachable block (ram,0x8006cb80) */
/* WARNING: Removing unreachable block (ram,0x8006ca44) */
/* WARNING: Removing unreachable block (ram,0x8006ca3c) */
/* WARNING: Removing unreachable block (ram,0x8006ca34) */

void FUN_8006ca24(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  piVar1 = (int *)FUN_80255a00();
  uVar3 = DAT_80499094;
  if (((DAT_8057118c & 0x100) == 0) || ((int)(piVar1[0x27] << 1 | (uint)piVar1[0x27] >> 0x1f) < 0))
  {
    uVar2 = 0;
    do {
      if ((uVar3 & 1 << uVar2) == 0) {
        FUN_8006c8c4((int)piVar1,uVar2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x1a);
  }
  else {
    dVar8 = (double)FLOAT_805725e0;
    uVar2 = 0;
    dVar6 = (double)FLOAT_805725d8;
    iVar4 = 0;
    do {
      if ((uVar3 & 1 << uVar2) == 0) {
        FUN_8006c8c4((int)piVar1,uVar2);
      }
      else if (dVar6 <= (double)*(float *)((int)&DAT_804991ac + iVar4)) {
        dVar5 = (double)(float)((double)*(float *)((int)&DAT_804991ac + iVar4) - dVar8);
        if (dVar6 < dVar5) {
          FUN_8006c910(piVar1,uVar2);
          FUN_8006cbd8(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,uVar2);
        }
        else {
          dVar5 = dVar6;
          if (uVar2 == 6) {
            dVar7 = dVar6;
            FUN_800817c0();
            DAT_80499214 = 0x2e8;
            DAT_80499216 = 1;
            DAT_80499217 = 1;
            dVar5 = dVar6;
            dVar6 = dVar7;
          }
          uVar3 = uVar3 & ~(1 << uVar2);
          FUN_8006c8c4((int)piVar1,uVar2);
          FUN_8006cbb0(piVar1,uVar2);
        }
        *(float *)((int)&DAT_804991ac + iVar4) = (float)dVar5;
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar2 < 0x1a);
  }
  FUN_80255a4c();
  return;
}
