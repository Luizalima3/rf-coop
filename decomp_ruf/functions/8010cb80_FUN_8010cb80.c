// ===== 8010cb80 FUN_8010cb80 =====

void FUN_8010cb80(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  piVar2 = (int *)FUN_80091b10(-0x7fb8e130,*param_2);
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0xfa) {
      iVar1 = piVar2[1];
      iVar7 = *piVar2;
      for (iVar6 = 0; iVar6 < (int)param_2[1]; iVar6 = iVar6 + 1) {
        uVar5 = FUN_8025bbd4();
        uVar3 = FUN_8025bbd4();
        iVar8 = ((uVar5 - ((int)uVar5 / iVar1) * iVar1) +
                piVar2[1] * (uVar3 - ((int)uVar3 / iVar7) * iVar7)) * 0x9c;
        pbVar4 = *(byte **)(piVar2[2] + iVar8);
        piVar9 = (int *)(piVar2[2] + iVar8);
        uVar5 = (uint)*pbVar4;
        if ((uVar5 != 0) || (pbVar4[1] != 3)) {
          uVar3 = piVar9[0x23];
          if ((int)(uVar3 << 1 | uVar3 >> 0x1f) < 0) {
            uVar5 = countLeadingZeros(uVar5);
            piVar9[0x23] = (uVar5 & 0x20) << 0x19 | uVar3 & 0xbfffffff;
          }
          *(undefined1 *)*piVar9 = 0;
          if (piVar9[0x23] < 0) {
            uVar5 = countLeadingZeros(*(byte *)(*piVar9 + 1) - 3);
            piVar9[0x23] = (uVar5 & 0x20) << 0x1a | piVar9[0x23] & 0x7fffffffU;
          }
          *(undefined1 *)(*piVar9 + 1) = 3;
          uVar5 = FUN_8025bbd4();
          uVar5 = *(uint *)(&DAT_80361cc8 + (uVar5 % 6) * 4);
          if (piVar9[0x23] < 0) {
            uVar3 = countLeadingZeros((uint)*(byte *)(*piVar9 + 2) - (uVar5 & 0xff));
            piVar9[0x23] = (uVar3 & 0x20) << 0x1a | piVar9[0x23] & 0x7fffffffU;
          }
          *(char *)(*piVar9 + 2) = (char)uVar5;
        }
      }
    }
    else if (param_1 < 0xfa) {
      if (param_1 == 0xf3) {
        iVar6 = 0;
        for (iVar7 = 0; iVar7 < piVar2[1]; iVar7 = iVar7 + 1) {
          for (iVar1 = 0; iVar1 < *piVar2; iVar1 = iVar1 + 1) {
            iVar8 = FUN_8010cae4((int *)(piVar2[2] + (iVar7 + piVar2[1] * iVar1) * 0x9c),param_2 + 1
                                );
            if (iVar8 != 0) {
              iVar6 = iVar6 + 1;
            }
          }
        }
        FUN_800a796c(iVar6,0);
      }
      else if ((param_1 < 0xf3) && (param_1 == 0xe7)) {
        iVar6 = 0;
        for (iVar7 = 0; iVar7 < piVar2[1]; iVar7 = iVar7 + 1) {
          iVar1 = *piVar2;
          iVar8 = 0;
          if (0 < iVar1) {
            do {
              uVar5 = (uint)**(byte **)(piVar2[2] + (iVar7 + piVar2[1] * iVar8) * 0x9c);
              if (param_2[1] == 10) {
                if (uVar5 - 1 < 4) {
                  iVar6 = iVar6 + 1;
                }
              }
              else if (uVar5 == param_2[1]) {
                iVar6 = iVar6 + 1;
              }
              iVar8 = iVar8 + 1;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
        }
        FUN_800a796c(iVar6,0);
      }
    }
    else if (param_1 == 0x175) {
      for (iVar6 = 0; iVar6 < piVar2[1]; iVar6 = iVar6 + 1) {
        for (iVar7 = 0; iVar7 < *piVar2; iVar7 = iVar7 + 1) {
          piVar9 = (int *)(piVar2[2] + (iVar6 + piVar2[1] * iVar7) * 0x9c);
          iVar1 = FUN_8010cae4(piVar9,param_2 + 1);
          if (iVar1 != 0) {
            FUN_8008f96c(piVar9);
          }
        }
      }
    }
  }
  return;
}
