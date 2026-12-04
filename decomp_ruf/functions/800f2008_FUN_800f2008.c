// ===== 800f2008 FUN_800f2008 =====

void FUN_800f2008(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar4 = FUN_80255a0c();
  if (*(int *)(iVar4 + 0x80) < 0) {
    uVar7 = (uint)DAT_80492824;
    uVar9 = (uint)(byte)(&DAT_8034fd7b)[(uint)DAT_80492821 * 5];
    uVar6 = (uint)DAT_80492825 + uVar7 * 0x3c;
    uVar8 = (uint)(byte)(&DAT_8034fd7c)[(uint)DAT_80492821 * 5];
    puVar5 = FUN_8007d150(DAT_805706e8);
    fVar2 = FLOAT_80573b54;
    fVar1 = FLOAT_80573b50;
    if (*(int *)(puVar5 + 4) == 1) {
      if ((uVar7 < uVar9) && (uVar8 <= uVar7)) {
        *(undefined4 *)(iVar4 + 0xb0) = 0;
        *(float *)(iVar4 + 0xb4) = fVar1;
      }
      else {
        *(undefined4 *)(iVar4 + 0xb0) = 2;
        *(float *)(iVar4 + 0xb4) = fVar2;
      }
    }
    else {
      iVar3 = *(int *)(iVar4 + 0xb0);
      if (iVar3 == 2) {
        if ((uVar7 < uVar9) && (uVar8 <= uVar7)) {
          *(undefined4 *)(iVar4 + 0xb0) = 3;
        }
      }
      else if (iVar3 < 2) {
        if (iVar3 == 0) {
          if ((uVar6 < uVar9 * 0x3c) || (uVar9 * 0x3c + 3 <= uVar6)) {
            if ((uVar6 < uVar9 * 0x3c + 3) && (uVar8 * 0x3c - 3 <= uVar6)) {
              if (uVar6 < uVar8 * 0x3c) {
                *(undefined4 *)(iVar4 + 0xb0) = 3;
                *(float *)(iVar4 + 0xb4) = fVar2;
              }
            }
            else {
              *(undefined4 *)(iVar4 + 0xb0) = 2;
              *(float *)(iVar4 + 0xb4) = fVar2;
            }
          }
          else {
            *(undefined4 *)(iVar4 + 0xb0) = 1;
          }
        }
        else if ((-1 < iVar3) &&
                (fVar1 = *(float *)(iVar4 + 0xb4) + FLOAT_80573b58, *(float *)(iVar4 + 0xb4) = fVar1
                , fVar2 <= fVar1)) {
          *(float *)(iVar4 + 0xb4) = fVar2;
          *(undefined4 *)(iVar4 + 0xb0) = 2;
        }
      }
      else if ((iVar3 < 4) &&
              (fVar2 = *(float *)(iVar4 + 0xb4) - FLOAT_80573b58, *(float *)(iVar4 + 0xb4) = fVar2,
              fVar2 <= fVar1)) {
        *(float *)(iVar4 + 0xb4) = fVar1;
        *(undefined4 *)(iVar4 + 0xb0) = 0;
      }
    }
  }
  FUN_80255a58();
  return;
}
