// ===== 802e47f4 FUN_802e47f4 =====

/* WARNING: Removing unreachable block (ram,0x802e4acc) */
/* WARNING: Removing unreachable block (ram,0x802e4804) */

void FUN_802e47f4(void)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  float fVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  float local_d8;
  float local_d4;
  float afStack_d0 [12];
  float afStack_a0 [12];
  float afStack_70 [12];
  undefined4 local_40;
  uint uStack_3c;
  undefined8 local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  if (((*(byte *)(iVar6 + 0xbb) & 1) != 0) || ((*(byte *)(iVar7 + 0x50) >> 4 & 1) != 0)) {
    local_d8 = *(float *)(iVar6 + 0x44);
    local_d4 = *(float *)(iVar6 + 0x48);
    if (((*(byte *)(iVar7 + 0x50) >> 5 & 1) != 0) && ((*(byte *)(iVar6 + 0xbb) & 4) != 0)) {
      local_d8 = local_d8 * *(float *)(iVar7 + 0x44);
      local_d4 = local_d4 * *(float *)(iVar7 + 0x48);
    }
    FUN_80233d04((double)local_d8,(double)local_d4,(double)FLOAT_8057745c,afStack_a0);
    FUN_80233a2c((double)(FLOAT_80577460 * *(float *)(iVar6 + 0x38)),afStack_d0,'x');
    FUN_802337a0(afStack_d0,afStack_a0,afStack_70);
    FUN_80233a2c((double)(FLOAT_80577460 * *(float *)(iVar6 + 0x3c)),afStack_d0,'y');
    FUN_802337a0(afStack_d0,afStack_70,afStack_a0);
    FUN_80233a2c((double)(FLOAT_80577460 * *(float *)(iVar6 + 0x40)),afStack_d0,'z');
    FUN_802337a0(afStack_d0,afStack_a0,afStack_70);
    FUN_80233cb8((double)*(float *)(iVar6 + 0x2c),(double)*(float *)(iVar6 + 0x30),
                 (double)*(float *)(iVar6 + 0x34),afStack_70,(float *)(iVar6 + 0x54));
    if (*(int *)(iVar6 + 0xc) == 0) {
      if (*(char *)(iVar7 + 0x50) < '\0') {
        *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar6 + 0x54);
        *(undefined4 *)(iVar6 + 0x88) = *(undefined4 *)(iVar6 + 0x58);
        *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)(iVar6 + 0x5c);
        *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(iVar6 + 0x60);
        *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(iVar6 + 100);
        *(undefined4 *)(iVar6 + 0x98) = *(undefined4 *)(iVar6 + 0x68);
        *(undefined4 *)(iVar6 + 0x9c) = *(undefined4 *)(iVar6 + 0x6c);
        *(undefined4 *)(iVar6 + 0xa0) = *(undefined4 *)(iVar6 + 0x70);
        *(undefined4 *)(iVar6 + 0xa4) = *(undefined4 *)(iVar6 + 0x74);
        *(undefined4 *)(iVar6 + 0xa8) = *(undefined4 *)(iVar6 + 0x78);
        *(undefined4 *)(iVar6 + 0xac) = *(undefined4 *)(iVar6 + 0x7c);
        *(undefined4 *)(iVar6 + 0xb0) = *(undefined4 *)(iVar6 + 0x80);
      }
      else {
        FUN_802337a0((float *)(iVar7 + 4),(float *)(iVar6 + 0x54),(float *)(iVar6 + 0x84));
      }
    }
    else {
      FUN_802337a0((float *)(*(int *)(iVar6 + 0xc) + 0x84),(float *)(iVar6 + 0x54),
                   (float *)(iVar6 + 0x84));
    }
    if (((*(byte *)(iVar7 + 0x50) >> 6 & 1) == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
      *(undefined1 *)(iVar6 + 0xb9) = *(undefined1 *)(iVar6 + 0xb8);
    }
    else {
      uStack_3c = (uint)*(byte *)(iVar6 + 0xb8);
      local_40 = 0x43300000;
      iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80577468) *
                   *(float *)(iVar7 + 0x4c));
      local_38 = (double)(longlong)iVar1;
      *(char *)(iVar6 + 0xb9) = (char)iVar1;
    }
    dVar5 = DOUBLE_80577468;
    fVar4 = FLOAT_80577464;
    bVar3 = false;
    bVar2 = *(byte *)(iVar7 + 0x50);
    dVar9 = (double)*(float *)(iVar7 + 0x4c);
    if (((*(byte *)(iVar6 + 0xbb) & 2) != 0) && (*(char *)(iVar6 + 0xb8) != -1)) {
      bVar3 = true;
    }
    if (bVar3) {
      local_38 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar6 + 0xb8));
      *(byte *)(iVar7 + 0x50) = *(byte *)(iVar7 + 0x50) | 0x40;
      *(float *)(iVar7 + 0x4c) = fVar4 * (float)(dVar9 * (double)(float)(local_38 - dVar5));
    }
    for (puVar8 = *(undefined4 **)(iVar6 + 0x14); puVar8 != (undefined4 *)(iVar6 + 0x14);
        puVar8 = (undefined4 *)*puVar8) {
      (**(code **)(puVar8[-1] + 0x10))(puVar8 + -1,iVar7);
    }
    if (bVar3) {
      *(float *)(iVar7 + 0x4c) = (float)dVar9;
      *(byte *)(iVar7 + 0x50) =
           (byte)((-(bVar2 >> 6 & 1) >> 0x1f) << 6) | *(byte *)(iVar7 + 0x50) & 0xbf;
    }
  }
  FUN_80255a58();
  return;
}
