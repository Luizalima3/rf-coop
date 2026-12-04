// ===== 80302a5c FUN_80302a5c =====

/* WARNING: Removing unreachable block (ram,0x80302aac) */
/* WARNING: Removing unreachable block (ram,0x80302d28) */

void FUN_80302a5c(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 auStack_48 [5];
  int local_34;
  
  uVar10 = FUN_802559fc();
  piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar8 = (uint)uVar10;
  FUN_8022d56c(piVar1);
  piVar2 = (int *)FUN_8030176c(piVar1[6],uVar8,piVar1 + 7,0x200);
  if (piVar2 == (int *)0x0) {
    FUN_8022d648(piVar1);
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x50))();
    if ((iVar3 == 0) || (iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2), iVar3 == 0)) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x10))(piVar2);
      }
      FUN_8022d648(piVar1);
    }
    else {
      uVar4 = (**(code **)(*piVar2 + 0x40))(piVar2);
      iVar3 = (**(code **)(*param_3 + 0xc))(param_3,uVar4);
      if (iVar3 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x10))(piVar2);
        }
        FUN_8022d648(piVar1);
      }
      else {
        piVar1[0x87] = (int)piVar2;
        if (param_5 == 0) {
          uVar4 = (**(code **)(*piVar2 + 0x40))(piVar2);
          iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,iVar3,uVar4);
          if (iVar3 < 0) {
            piVar1[0x87] = 0;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x10))(piVar2);
            }
            FUN_8022d648(piVar1);
            goto LAB_80303018;
          }
        }
        else {
          uVar9 = (**(code **)(*piVar2 + 0x40))(piVar2);
          while (uVar9 != 0) {
            uVar5 = param_5;
            if (uVar9 < param_5) {
              uVar5 = uVar9;
            }
            uVar5 = (**(code **)(*piVar2 + 0x14))(piVar2,iVar3,uVar5);
            if ((int)uVar5 < 0) {
              piVar1[0x87] = 0;
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x10))(piVar2);
              }
              FUN_8022d648(piVar1);
              goto LAB_80303018;
            }
            if (uVar5 < uVar9) {
              uVar9 = uVar9 - uVar5;
              iVar3 = iVar3 + uVar5;
            }
            else {
              uVar9 = 0;
            }
          }
        }
        piVar1[0x87] = 0;
        iVar3 = FUN_80301524(piVar1[6],uVar8,auStack_48);
        if (iVar3 == 0) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x10))(piVar2);
          }
          FUN_8022d648(piVar1);
        }
        else {
          if (local_34 == 0) {
            if (param_4 != (int *)0x0) {
              *param_4 = 0;
            }
          }
          else {
            piVar6 = (int *)FUN_80301884(piVar1[6],uVar8,piVar1 + 7,0x200);
            if (piVar6 == (int *)0x0) {
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x10))(piVar2);
              }
              FUN_8022d648(piVar1);
              goto LAB_80303018;
            }
            iVar3 = (**(code **)(*piVar6 + 0x50))();
            if ((iVar3 == 0) || (iVar3 = (**(code **)(*piVar6 + 0x2c))(piVar6), iVar3 == 0)) {
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x10))(piVar6);
              }
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x10))(piVar2);
              }
              FUN_8022d648(piVar1);
              goto LAB_80303018;
            }
            uVar4 = (**(code **)(*piVar6 + 0x40))(piVar6);
            iVar3 = (**(code **)(*param_3 + 0xc))(param_3,uVar4);
            if (iVar3 == 0) {
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x10))(piVar6);
              }
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x10))(piVar2);
              }
              FUN_8022d648(piVar1);
              goto LAB_80303018;
            }
            piVar1[0x87] = (int)piVar6;
            if (param_5 == 0) {
              uVar4 = (**(code **)(*piVar6 + 0x40))(piVar6);
              iVar7 = (**(code **)(*piVar6 + 0x14))(piVar6,iVar3,uVar4);
              if (iVar7 < 0) {
                piVar1[0x87] = 0;
                if (piVar6 != (int *)0x0) {
                  (**(code **)(*piVar6 + 0x10))(piVar6);
                }
                if (piVar2 != (int *)0x0) {
                  (**(code **)(*piVar2 + 0x10))(piVar2);
                }
                FUN_8022d648(piVar1);
                goto LAB_80303018;
              }
            }
            else {
              uVar8 = (**(code **)(*piVar6 + 0x40))(piVar6);
              iVar7 = iVar3;
              while (uVar8 != 0) {
                uVar9 = param_5;
                if (uVar8 < param_5) {
                  uVar9 = uVar8;
                }
                uVar9 = (**(code **)(*piVar6 + 0x14))(piVar6,iVar7,uVar9);
                if ((int)uVar9 < 0) {
                  piVar1[0x87] = 0;
                  if (piVar6 != (int *)0x0) {
                    (**(code **)(*piVar6 + 0x10))(piVar6);
                  }
                  if (piVar2 != (int *)0x0) {
                    (**(code **)(*piVar2 + 0x10))(piVar2);
                  }
                  FUN_8022d648(piVar1);
                  goto LAB_80303018;
                }
                if (uVar9 < uVar8) {
                  uVar8 = uVar8 - uVar9;
                  iVar7 = iVar7 + uVar9;
                }
                else {
                  uVar8 = 0;
                }
              }
            }
            piVar1[0x87] = 0;
            if (param_4 != (int *)0x0) {
              *param_4 = iVar3;
            }
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 0x10))(piVar6);
            }
          }
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x10))(piVar2);
          }
          FUN_8022d648(piVar1);
        }
      }
    }
  }
LAB_80303018:
  FUN_80255a48();
  return;
}
