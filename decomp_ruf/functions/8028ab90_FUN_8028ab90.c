// ===== 8028ab90 FUN_8028ab90 =====

void FUN_8028ab90(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  
  uVar11 = FUN_80255a0c();
  iVar5 = (int)(uVar11 >> 0x20);
  if (uVar11 < 0xfff400000000) {
    uVar8 = 0;
    iVar10 = 3;
    do {
      uVar9 = uVar8;
      if ((((&DAT_80539b18)[uVar8 & 0xff] == 0) ||
          (uVar9 = uVar8 + 1, *(int *)((int)&DAT_80539b18 + ((uVar8 + 1) * 4 & 0x3fc)) == 0)) ||
         (uVar9 = uVar8 + 2, *(int *)((int)&DAT_80539b18 + ((uVar8 + 2) * 4 & 0x3fc)) == 0)) break;
      uVar8 = uVar8 + 3;
      iVar10 = iVar10 + -1;
      uVar9 = uVar8;
    } while (iVar10 != 0);
    if ((uVar9 & 0xff) != 9) {
      if (param_4 == (int *)0x0) {
        param_4 = (int *)FUN_8028b7f0(((iVar5 + 3U & 0xfffffffc) + 0xc) * (uint)uVar11);
      }
      if (param_4 != (int *)0x0) {
        FUN_80289bf4(uVar9 & 0xff,iVar5,(uint)uVar11,param_4);
        iVar5 = 0;
        uVar6 = (uint)DAT_80539b83;
        uVar8 = uVar6;
        while ((uVar8 != 0 &&
               ((ushort)(&DAT_80539a90)[(uint)(byte)(&DAT_80539b7a)[iVar5] * 8] <
                (ushort)(&DAT_80539a90)[(uVar9 & 0xff) * 8]))) {
          iVar5 = iVar5 + 1;
          uVar8 = uVar8 - 1;
        }
        if (iVar5 < (int)uVar6) {
          if (8 < (int)(uVar6 - iVar5)) {
            bVar4 = false;
            bVar3 = false;
            bVar2 = false;
            bVar1 = false;
            if ((iVar5 <= (int)(uint)DAT_80539b83) && (-0x80000000 < iVar5)) {
              bVar1 = true;
            }
            if ((bVar1) && (-0x80000000 < (int)(uint)DAT_80539b83)) {
              bVar2 = true;
            }
            if ((bVar2) && (iVar5 != -0x80000000)) {
              bVar3 = true;
            }
            if (bVar3) {
              bVar1 = true;
              if (((-iVar5 & 0x80000000U) == 0) && (((uint)DAT_80539b83 - iVar5 & 0x80000000) != 0))
              {
                bVar1 = false;
              }
              if (bVar1) {
                bVar4 = true;
              }
            }
            if ((bVar4) &&
               (uVar8 = (uVar6 + 7) - (iVar5 + 8) >> 3, uVar7 = uVar6, iVar5 + 8 < (int)uVar6)) {
              do {
                uVar6 = uVar7 - 8;
                (&DAT_80539b7a)[uVar7] = *(undefined1 *)((int)&DAT_80539b78 + uVar7 + 1);
                *(undefined1 *)((int)&DAT_80539b78 + uVar7 + 1) =
                     *(undefined1 *)((int)&DAT_80539b78 + uVar7);
                *(undefined *)((int)&DAT_80539b78 + uVar7) = (&DAT_80539b77)[uVar7];
                (&DAT_80539b77)[uVar7] = (&DAT_80539b76)[uVar7];
                (&DAT_80539b76)[uVar7] = (&DAT_80539b75)[uVar7];
                (&DAT_80539b75)[uVar7] = (&DAT_80539b74)[uVar7];
                (&DAT_80539b74)[uVar7] = (&DAT_80539b73)[uVar7];
                (&DAT_80539b73)[uVar7] = (&DAT_80539b72)[uVar7];
                uVar8 = uVar8 - 1;
                uVar7 = uVar6;
              } while (uVar8 != 0);
            }
          }
          iVar10 = uVar6 - iVar5;
          if (iVar5 < (int)uVar6) {
            do {
              (&DAT_80539b7a)[uVar6] = *(undefined1 *)((int)&DAT_80539b78 + uVar6 + 1);
              iVar10 = iVar10 + -1;
              uVar6 = uVar6 - 1;
            } while (iVar10 != 0);
          }
        }
        uVar8 = uVar9 & 0xff;
        (&DAT_80539b7a)[iVar5] = (char)uVar9;
        if (uVar8 < 9) {
          if (param_3 == 1) {
            DAT_80539b78 = DAT_80539b78 | (ushort)(1 << uVar8);
          }
          else {
            DAT_80539b78 = DAT_80539b78 & ~(ushort)(1 << uVar8);
          }
        }
        DAT_80539b83 = DAT_80539b83 + 1;
      }
    }
  }
  FUN_80255a58();
  return;
}
