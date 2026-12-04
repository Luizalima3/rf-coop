// ===== 80067334 FUN_80067334 =====

void FUN_80067334(int *param_1)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  ushort *puVar8;
  
  puVar8 = (ushort *)(param_1 + 0x2a1);
  bVar3 = true;
  uVar6 = 0;
  piVar7 = param_1;
  do {
    iVar4 = piVar7[0x2a2];
    if (iVar4 != 0) {
      if (uVar6 == 3) {
        uVar5 = (uint)*puVar8;
        if (uVar5 == 0x2e8) {
          FUN_800690f0((int)param_1,1);
        }
        else if (((uVar5 != param_1[0xef]) ||
                 (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x3c1))) ||
                (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0xf0))) {
          FUN_800691a4((int)param_1,uVar5,1,(uint)*(byte *)((int)puVar8 + 3),
                       (uint)*(byte *)(puVar8 + 1));
        }
      }
      else if ((int)uVar6 < 3) {
        if (uVar6 == 1) {
          if (iVar4 == 1) {
            FUN_800c494c(param_1,(uint)*puVar8,(uint)*(byte *)((int)puVar8 + 3),
                         (uint)*(byte *)(puVar8 + 1));
          }
          else {
            iVar4 = param_1[0x292];
            if (iVar4 == 0) {
              if ((*puVar8 != 0x2e8) && (FUN_8006c470((int)param_1,puVar8), param_1[0xa4] != 0x11))
              {
                param_1[0xa4] = 0x12;
                param_1[0x296] = 0x12;
                FUN_800bff48(param_1);
                bVar3 = false;
              }
            }
            else if (*puVar8 == 0x2e8) {
              param_1[0xa4] = 0x11;
              param_1[0x296] = 0x11;
              FUN_800bfee8(param_1);
            }
            else if ((((uint)*puVar8 != *(uint *)(iVar4 + 0x74)) ||
                     (*(char *)((int)puVar8 + 3) != *(char *)(iVar4 + 0x78))) ||
                    (*(char *)(puVar8 + 1) != *(char *)(iVar4 + 0x79))) {
              FUN_8006c470((int)param_1,puVar8);
              param_1[0xa4] = 0x11;
              param_1[0x296] = 0x11;
              FUN_800bfee8(param_1);
            }
          }
        }
        else if ((int)uVar6 < 1) {
          if (-1 < (int)uVar6) {
            if (param_1[0x292] == 0) {
              if (iVar4 - 2U < 2) {
                if ((iVar4 == 3) && (param_1[0x170] != 0x2e8)) {
                  FUN_800693a8((int)param_1,0,0);
                }
                if (*puVar8 == 0x2e8) {
                  iVar4 = param_1[0x170];
                  if (iVar4 != 0x2e8) {
                    param_1[0xa4] = 0x11;
                    bVar2 = false;
                    param_1[0x296] = 0x11;
                    if (((((0x20d < iVar4) && (iVar4 < 0x224)) ||
                         ((0x239 < iVar4 && (iVar4 < 0x250)))) ||
                        (((0x24f < iVar4 && (iVar4 < 0x266)) || ((0x27a < iVar4 && (iVar4 < 0x280)))
                         ))) || ((0x27f < iVar4 && (iVar4 < 0x285)))) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      FUN_800bffe8(param_1);
                    }
                    else {
                      bVar2 = false;
                      if ((0x1f7 < iVar4) && (iVar4 < 0x287)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        FUN_800bff68(param_1);
                      }
                      else {
                        FUN_800bfee8(param_1);
                        bVar3 = false;
                      }
                    }
                  }
                }
                else if (param_1[0x170] == 0x2e8) {
                  FUN_8006c454((int)param_1,puVar8);
                  param_1[0xa4] = 0x12;
                  bVar2 = false;
                  param_1[0x296] = 0x12;
                  uVar1 = *puVar8;
                  if ((((0x20d < uVar1) && (uVar1 < 0x224)) ||
                      (((0x239 < uVar1 && (uVar1 < 0x250)) || ((0x24f < uVar1 && (uVar1 < 0x266)))))
                      ) || (((0x27a < uVar1 && (uVar1 < 0x280)) ||
                            ((0x27f < uVar1 && (uVar1 < 0x285)))))) {
                    bVar2 = true;
                  }
                  if (bVar2) {
                    FUN_800c0008(param_1);
                  }
                  else {
                    bVar2 = false;
                    if ((0x1f7 < uVar1) && (uVar1 < 0x287)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      FUN_800bff88(param_1);
                    }
                    else {
                      FUN_800bff48(param_1);
                    }
                  }
                }
                else if ((((uint)*puVar8 != param_1[0x170]) ||
                         (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0x171))) ||
                        (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x5c5))) {
                  FUN_8006c454((int)param_1,puVar8);
                  iVar4 = param_1[0x170];
                  bVar2 = false;
                  param_1[0xa4] = 0x11;
                  param_1[0x296] = 0x11;
                  if ((((((0x20d < iVar4) && (iVar4 < 0x224)) ||
                        ((0x239 < iVar4 && (iVar4 < 0x250)))) ||
                       ((0x24f < iVar4 && (iVar4 < 0x266)))) || ((0x27a < iVar4 && (iVar4 < 0x280)))
                      ) || ((0x27f < iVar4 && (iVar4 < 0x285)))) {
                    bVar2 = true;
                  }
                  if (bVar2) {
                    FUN_800bffe8(param_1);
                  }
                  else {
                    bVar2 = false;
                    if ((0x1f7 < iVar4) && (iVar4 < 0x287)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      FUN_800bff68(param_1);
                    }
                    else {
                      FUN_800bfee8(param_1);
                      bVar3 = false;
                    }
                  }
                }
              }
            }
            else if (*puVar8 == 0x2e8) {
              FUN_800693a8((int)param_1,0,0);
            }
            else {
              FUN_800693a8((int)param_1,0,0);
              FUN_8006c6c0(param_1,(uint)*puVar8,(uint)*(byte *)((int)puVar8 + 3),
                           (uint)*(byte *)(puVar8 + 1),1);
            }
          }
        }
        else {
          uVar5 = (uint)*puVar8;
          if (uVar5 == 0x2e8) {
            FUN_800690f0((int)param_1,0);
          }
          else if (((uVar5 != param_1[0xc4]) ||
                   (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x315))) ||
                  (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0xc5))) {
            FUN_800691a4((int)param_1,uVar5,0,(uint)*(byte *)((int)puVar8 + 3),
                         (uint)*(byte *)(puVar8 + 1));
          }
        }
      }
      else if (uVar6 == 5) {
        uVar5 = (uint)*puVar8;
        if (uVar5 == 0x2e8) {
          FUN_800690f0((int)param_1,3);
        }
        else if (((uVar5 != param_1[0x145]) ||
                 (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x519))) ||
                (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0x146))) {
          FUN_800691a4((int)param_1,uVar5,3,(uint)*(byte *)((int)puVar8 + 3),
                       (uint)*(byte *)(puVar8 + 1));
        }
      }
      else if ((int)uVar6 < 5) {
        uVar5 = (uint)*puVar8;
        if (uVar5 == 0x2e8) {
          FUN_800690f0((int)param_1,2);
        }
        else if (((uVar5 != param_1[0x11a]) ||
                 (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x46d))) ||
                (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0x11b))) {
          FUN_800691a4((int)param_1,uVar5,2,(uint)*(byte *)((int)puVar8 + 3),
                       (uint)*(byte *)(puVar8 + 1));
        }
      }
    }
    *puVar8 = 0x2e8;
    uVar6 = uVar6 + 1;
    *(undefined1 *)((int)puVar8 + 3) = 1;
    *(undefined1 *)(puVar8 + 1) = 1;
    puVar8 = puVar8 + 4;
    piVar7[0x2a2] = 0;
    piVar7 = piVar7 + 2;
  } while (uVar6 < 6);
  if (!bVar3) {
    param_1[0x298] = 0;
    param_1[0x297] = 0;
  }
  FUN_80081be0();
  return;
}
