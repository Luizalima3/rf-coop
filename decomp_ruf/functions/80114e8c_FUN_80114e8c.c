// ===== 80114e8c FUN_80114e8c =====

void FUN_80114e8c(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float local_28;
  float local_24;
  float local_20;
  
  uVar2 = FUN_80255a0c();
  iVar3 = FUN_800a7854();
  if (iVar3 != 0) {
    iVar3 = FUN_80097da4();
    uVar4 = FUN_800ac4ac(*(int *)(iVar3 + 0x4c));
    if (uVar4 == 0) {
      iVar3 = 0;
      local_20 = FLOAT_80574124;
      local_24 = FLOAT_80574124;
      local_28 = FLOAT_80574124;
      do {
        if (iVar3 != 2) {
          if (iVar3 == 1) {
            iVar7 = 3;
LAB_80114f28:
            piVar5 = (int *)FUN_801137e4();
            if (piVar5 == (int *)0x0) {
              bVar1 = false;
            }
            else {
              FUN_80114108((int)piVar5,&local_28);
              FUN_80114358(piVar5);
              uVar2 = FUN_80114784(piVar5);
              uVar2 = (uint)((uVar2 & 4) == 0);
              iVar6 = FUN_800a7854();
              if (iVar6 == 0) {
                uVar4 = 0;
              }
              else if (iVar7 == 1) {
                iVar7 = FUN_800c3668(iVar6);
                if (iVar7 == 0) {
                  uVar4 = 0;
                }
                else {
LAB_80114fc0:
                  iVar7 = FUN_800c3728(iVar6);
                  if (((iVar7 == 0) && (iVar7 = FUN_800c37fc(iVar6), iVar7 == 0)) ||
                     ((iVar7 = FUN_800cf66c(), iVar7 != 0 && (iVar7 = FUN_800cf66c(), iVar7 != 4))))
                  {
                    uVar4 = countLeadingZeros(DAT_805711ec);
                    uVar4 = uVar4 >> 5;
                  }
                  else {
                    uVar4 = 0;
                  }
                }
              }
              else {
                if ((iVar7 != 3) || (iVar7 = FUN_800c37fc(iVar6), iVar7 != 0)) goto LAB_80114fc0;
                uVar4 = 0;
              }
              if (uVar4 == 0) {
                uVar2 = 0;
              }
              bVar1 = true;
            }
          }
          else {
            if (iVar3 < 1) {
              if (-1 < iVar3) {
                iVar7 = 1;
                goto LAB_80114f28;
              }
            }
            else if (iVar3 < 3) {
              iVar7 = 2;
              goto LAB_80114f28;
            }
            bVar1 = false;
          }
          if ((bVar1) && (uVar2 != 0)) {
            FUN_80077890(&local_28);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
    }
  }
  FUN_80255a58();
  return;
}
