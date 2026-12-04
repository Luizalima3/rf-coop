// ===== 800bf1d4 FUN_800bf1d4 =====

/* WARNING: Removing unreachable block (ram,0x800bf678) */
/* WARNING: Removing unreachable block (ram,0x800bf1e4) */

void FUN_800bf1d4(double param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  double dVar5;
  
  if ((double)FLOAT_80572e78 == param_1) {
    param_1 = (double)(FLOAT_80572e7c + (float)param_2[0x42]);
  }
  puVar4 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar4 == (undefined *)0x0) {
    iVar2 = 3;
  }
  else {
    iVar2 = *(int *)(puVar4 + 4);
  }
  if (param_2[0x292] == 0) {
    if (iVar2 == 2) {
      iVar2 = param_2[0x170];
      if (iVar2 == 0x2e8) {
        (**(code **)(*param_2 + 0x54))(param_1,param_2,4,param_3,param_4);
      }
      else {
        bVar1 = false;
        if ((0x20d < iVar2) && (iVar2 < 0x224)) {
          bVar1 = true;
        }
        if (bVar1) {
          (**(code **)(*param_2 + 0x54))(param_1,param_2,5,param_3,param_4);
        }
        else {
          bVar1 = false;
          if ((0x239 < iVar2) && (iVar2 < 0x250)) {
            bVar1 = true;
          }
          if (!bVar1) {
            bVar1 = false;
            if ((0x24f < iVar2) && (iVar2 < 0x266)) {
              bVar1 = true;
            }
            if (!bVar1) {
              bVar1 = false;
              if ((0x223 < iVar2) && (iVar2 < 0x23a)) {
                bVar1 = true;
              }
              if (!bVar1) {
                bVar1 = false;
                if ((0x27a < iVar2) && (iVar2 < 0x280)) {
                  bVar1 = true;
                }
                if (!bVar1) {
                  bVar1 = false;
                  if ((0x27f < iVar2) && (iVar2 < 0x285)) {
                    bVar1 = true;
                  }
                  if (!bVar1) {
                    (**(code **)(*param_2 + 0x54))(param_1,param_2,4,param_3,param_4);
                    goto LAB_800bf668;
                  }
                }
              }
              (**(code **)(*param_2 + 0x54))(param_1,param_2,7,param_3,param_4);
              goto LAB_800bf668;
            }
          }
          (**(code **)(*param_2 + 0x54))(param_1,param_2,6,param_3,param_4);
        }
      }
    }
    else if (param_4 == 0) {
      uVar3 = countLeadingZeros(DAT_80571188 & 0x80);
      if (uVar3 >> 5 != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x3f) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,0x3f), uVar3 == 0)) {
          bVar1 = false;
        }
        if (!bVar1) {
          if (0 < param_2[0x286]) {
            iVar2 = param_2[0x286] + -1;
            param_2[0x286] = iVar2;
            if (iVar2 < 1) {
              dVar5 = FUN_80040a00();
              if ((double)FLOAT_80572e80 <= dVar5) {
                param_2[0x286] = 0x78;
                if (DAT_8049908c < 0x32) {
                  (**(code **)(*param_2 + 0x54))((double)FLOAT_80572e84,param_2,2,1,0);
                }
                else {
                  (**(code **)(*param_2 + 0x54))(param_1,param_2,0,param_3,0);
                }
              }
              else if (DAT_8049908c < 0x32) {
                (**(code **)(*param_2 + 0x54))((double)FLOAT_80572e84,param_2,2,1,0);
              }
              else if ((DAT_80492824 == 0) || (4 < DAT_80492824)) {
                (**(code **)(*param_2 + 0x54))(param_1,param_2,1,1,0);
              }
              else {
                (**(code **)(*param_2 + 0x54))(param_1,param_2,3,1,0);
              }
            }
            else if (DAT_8049908c < 0x32) {
              (**(code **)(*param_2 + 0x54))((double)FLOAT_80572e88,param_2,2,1,0);
            }
            else {
              (**(code **)(*param_2 + 0x54))(param_1,param_2,0,param_3,0);
            }
          }
          goto LAB_800bf668;
        }
      }
      (**(code **)(*param_2 + 0x54))(param_1,param_2,0,param_3,0);
    }
    else {
      param_2[0x286] = 0x78;
      (**(code **)(*param_2 + 0x54))(param_1,param_2,0,param_3,param_4);
    }
  }
  else {
    (**(code **)(*param_2 + 0x54))(param_1,param_2,0x1d,param_3,param_4);
  }
LAB_800bf668:
  FUN_8019bf38(param_2,0,0);
  return;
}
