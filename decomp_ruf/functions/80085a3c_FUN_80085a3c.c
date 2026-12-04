// ===== 80085a3c FUN_80085a3c =====

/* WARNING: Removing unreachable block (ram,0x800868b4) */
/* WARNING: Removing unreachable block (ram,0x800868ac) */
/* WARNING: Removing unreachable block (ram,0x800868a4) */
/* WARNING: Removing unreachable block (ram,0x8008689c) */
/* WARNING: Removing unreachable block (ram,0x80086894) */
/* WARNING: Removing unreachable block (ram,0x80085a6c) */
/* WARNING: Removing unreachable block (ram,0x80085a64) */
/* WARNING: Removing unreachable block (ram,0x80085a5c) */
/* WARNING: Removing unreachable block (ram,0x80085a54) */
/* WARNING: Removing unreachable block (ram,0x80085a4c) */

void FUN_80085a3c(void)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  piVar3 = (int *)FUN_802559ec();
  puVar4 = FUN_8007d150(*piVar3);
  iVar15 = *(int *)(puVar4 + 0x60);
  iVar14 = *(int *)(puVar4 + 0x5c);
  dVar18 = (double)FLOAT_80572910;
  iVar13 = 0;
  dVar19 = (double)FLOAT_80572914;
  iVar12 = 0;
  dVar20 = (double)FLOAT_80572908;
  dVar21 = (double)FLOAT_8057291c;
  dVar22 = (double)FLOAT_80572918;
  while (iVar13 < iVar14) {
    uVar5 = FUN_8008696c(piVar3,*piVar3,*(int *)(iVar15 + iVar12));
    if (uVar5 == 0) {
      iVar13 = iVar13 + 1;
      iVar12 = iVar12 + 0x24;
    }
    else {
      uVar5 = *(uint *)(iVar15 + iVar12 + 0x18);
      if ((uVar5 & 1) == 0) {
        if ((uVar5 & 2) == 0) {
          if ((uVar5 & 4) == 0) {
            if ((uVar5 & 0x400) == 0) {
              if ((uVar5 & 0x3800) == 0) {
                if ((uVar5 & 0x70) == 0) {
                  if ((uVar5 & 0x4000) == 0) {
                    if ((uVar5 & 0x100000) == 0) {
                      if ((uVar5 & 0x400000) == 0) {
                        if ((uVar5 & 0x200000) == 0) {
                          if ((uVar5 & 0x2000000) == 0) {
                            if ((uVar5 & 8) == 0) {
                              if ((uVar5 & 0x80000000) == 0) {
                                if ((uVar5 & 0x4000000) == 0) {
                                  if ((uVar5 & 0x8000000) == 0) {
                                    if ((uVar5 & 0x8000) == 0) {
                                      if ((uVar5 & 0x200) == 0) {
                                        if ((uVar5 & 0x10000) == 0) {
                                          piVar6 = (int *)FUN_80083e38();
                                          if (piVar6[4] == 0) {
                                            if (piVar6[8] == 0) {
                                              piVar6 = (int *)FUN_80040cd8(*piVar6,0xac,piVar6[3],
                                                                           piVar6 + 6);
                                            }
                                            else {
                                              piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,
                                                                           0xac);
                                            }
                                          }
                                          else {
                                            piVar6 = (int *)FUN_80040db8(*piVar6,0xac,piVar6[3],
                                                                         piVar6 + 6);
                                          }
                                          if (piVar6 != (int *)0x0) {
                                            FUN_80083d34(piVar6);
                                          }
                                        }
                                        else {
                                          piVar6 = (int *)FUN_80083e38();
                                          if (piVar6[4] == 0) {
                                            if (piVar6[8] == 0) {
                                              piVar6 = (int *)FUN_80040cd8(*piVar6,0xac,piVar6[3],
                                                                           piVar6 + 6);
                                            }
                                            else {
                                              piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,
                                                                           0xac);
                                            }
                                          }
                                          else {
                                            piVar6 = (int *)FUN_80040db8(*piVar6,0xac,piVar6[3],
                                                                         piVar6 + 6);
                                          }
                                          if (piVar6 != (int *)0x0) {
                                            FUN_80222ac4(piVar6);
                                          }
                                        }
                                      }
                                      else {
                                        piVar6 = (int *)FUN_80083e38();
                                        if (piVar6[4] == 0) {
                                          if (piVar6[8] == 0) {
                                            piVar6 = (int *)FUN_80040cd8(*piVar6,0x128,piVar6[3],
                                                                         piVar6 + 6);
                                          }
                                          else {
                                            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,
                                                                         0x128);
                                          }
                                        }
                                        else {
                                          piVar6 = (int *)FUN_80040db8(*piVar6,0x128,piVar6[3],
                                                                       piVar6 + 6);
                                        }
                                        if (piVar6 != (int *)0x0) {
                                          FUN_802114b0(piVar6);
                                        }
                                      }
                                    }
                                    else {
                                      piVar6 = (int *)FUN_80083e38();
                                      if (piVar6[4] == 0) {
                                        if (piVar6[8] == 0) {
                                          piVar6 = (int *)FUN_80040cd8(*piVar6,0x128,piVar6[3],
                                                                       piVar6 + 6);
                                        }
                                        else {
                                          piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x128)
                                          ;
                                        }
                                      }
                                      else {
                                        piVar6 = (int *)FUN_80040db8(*piVar6,0x128,piVar6[3],
                                                                     piVar6 + 6);
                                      }
                                      if (piVar6 != (int *)0x0) {
                                        FUN_8021af00(piVar6);
                                      }
                                    }
                                  }
                                  else {
                                    piVar6 = (int *)FUN_80083e38();
                                    if (piVar6[4] == 0) {
                                      if (piVar6[8] == 0) {
                                        piVar6 = (int *)FUN_80040cd8(*piVar6,0xac,piVar6[3],
                                                                     piVar6 + 6);
                                      }
                                      else {
                                        piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0xac);
                                      }
                                    }
                                    else {
                                      piVar6 = (int *)FUN_80040db8(*piVar6,0xac,piVar6[3],piVar6 + 6
                                                                  );
                                    }
                                    if (piVar6 != (int *)0x0) {
                                      FUN_801f1998(piVar6);
                                    }
                                  }
                                }
                                else {
                                  piVar6 = (int *)FUN_80083e38();
                                  if (piVar6[4] == 0) {
                                    if (piVar6[8] == 0) {
                                      piVar6 = (int *)FUN_80040cd8(*piVar6,0xb4,piVar6[3],piVar6 + 6
                                                                  );
                                    }
                                    else {
                                      piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0xb4);
                                    }
                                  }
                                  else {
                                    piVar6 = (int *)FUN_80040db8(*piVar6,0xb4,piVar6[3],piVar6 + 6);
                                  }
                                  if (piVar6 != (int *)0x0) {
                                    FUN_801f1730(piVar6);
                                  }
                                }
                              }
                              else {
                                piVar6 = (int *)FUN_80083e38();
                                if (piVar6[4] == 0) {
                                  if (piVar6[8] == 0) {
                                    piVar6 = (int *)FUN_80040cd8(*piVar6,0x128,piVar6[3],piVar6 + 6)
                                    ;
                                  }
                                  else {
                                    piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x128);
                                  }
                                }
                                else {
                                  piVar6 = (int *)FUN_80040db8(*piVar6,0x128,piVar6[3],piVar6 + 6);
                                }
                                if (piVar6 != (int *)0x0) {
                                  FUN_800f3d44(piVar6);
                                }
                              }
                            }
                            else {
                              piVar6 = (int *)FUN_80083e38();
                              if (piVar6[4] == 0) {
                                if (piVar6[8] == 0) {
                                  piVar6 = (int *)FUN_80040cd8(*piVar6,0x128,piVar6[3],piVar6 + 6);
                                }
                                else {
                                  piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x128);
                                }
                              }
                              else {
                                piVar6 = (int *)FUN_80040db8(*piVar6,0x128,piVar6[3],piVar6 + 6);
                              }
                              if (piVar6 != (int *)0x0) {
                                FUN_800f3d44(piVar6);
                              }
                            }
                          }
                          else {
                            piVar6 = (int *)FUN_80083e38();
                            if (piVar6[4] == 0) {
                              if (piVar6[8] == 0) {
                                piVar6 = (int *)FUN_80040cd8(*piVar6,0x194,piVar6[3],piVar6 + 6);
                              }
                              else {
                                piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x194);
                              }
                            }
                            else {
                              piVar6 = (int *)FUN_80040db8(*piVar6,0x194,piVar6[3],piVar6 + 6);
                            }
                            if (piVar6 != (int *)0x0) {
                              FUN_8017fe00(piVar6);
                            }
                          }
                        }
                        else {
                          piVar6 = (int *)FUN_80083e38();
                          if (piVar6[4] == 0) {
                            if (piVar6[8] == 0) {
                              piVar6 = (int *)FUN_80040cd8(*piVar6,0x164,piVar6[3],piVar6 + 6);
                            }
                            else {
                              piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x164);
                            }
                          }
                          else {
                            piVar6 = (int *)FUN_80040db8(*piVar6,0x164,piVar6[3],piVar6 + 6);
                          }
                          if (piVar6 != (int *)0x0) {
                            FUN_8019d870(piVar6);
                          }
                        }
                      }
                      else {
                        piVar6 = (int *)FUN_80083e38();
                        if (piVar6[4] == 0) {
                          if (piVar6[8] == 0) {
                            piVar6 = (int *)FUN_80040cd8(*piVar6,0x134,piVar6[3],piVar6 + 6);
                          }
                          else {
                            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x134);
                          }
                        }
                        else {
                          piVar6 = (int *)FUN_80040db8(*piVar6,0x134,piVar6[3],piVar6 + 6);
                        }
                        if (piVar6 != (int *)0x0) {
                          FUN_801a762c(piVar6);
                        }
                      }
                    }
                    else {
                      piVar6 = (int *)FUN_80083e38();
                      if (piVar6[4] == 0) {
                        if (piVar6[8] == 0) {
                          piVar6 = (int *)FUN_80040cd8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                        }
                        else {
                          piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x130);
                        }
                      }
                      else {
                        piVar6 = (int *)FUN_80040db8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                      }
                      if (piVar6 != (int *)0x0) {
                        FUN_8019e100(piVar6);
                      }
                    }
                  }
                  else {
                    piVar6 = (int *)FUN_80083e38();
                    if (piVar6[4] == 0) {
                      if (piVar6[8] == 0) {
                        piVar6 = (int *)FUN_80040cd8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                      }
                      else {
                        piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x130);
                      }
                    }
                    else {
                      piVar6 = (int *)FUN_80040db8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                    }
                    if (piVar6 != (int *)0x0) {
                      FUN_800f391c(piVar6);
                    }
                  }
                }
                else {
                  piVar6 = (int *)FUN_80083e38();
                  if (piVar6[4] == 0) {
                    if (piVar6[8] == 0) {
                      piVar6 = (int *)FUN_80040cd8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                    }
                    else {
                      piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x130);
                    }
                  }
                  else {
                    piVar6 = (int *)FUN_80040db8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                  }
                  if (piVar6 != (int *)0x0) {
                    FUN_800f391c(piVar6);
                  }
                }
              }
              else {
                piVar6 = (int *)FUN_80083e38();
                if (piVar6[4] == 0) {
                  if (piVar6[8] == 0) {
                    piVar6 = (int *)FUN_80040cd8(*piVar6,0xbc,piVar6[3],piVar6 + 6);
                  }
                  else {
                    piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0xbc);
                  }
                }
                else {
                  piVar6 = (int *)FUN_80040db8(*piVar6,0xbc,piVar6[3],piVar6 + 6);
                }
                if (piVar6 != (int *)0x0) {
                  FUN_8011877c(piVar6);
                }
              }
            }
            else {
              piVar6 = (int *)FUN_80083e38();
              if (piVar6[4] == 0) {
                if (piVar6[8] == 0) {
                  piVar6 = (int *)FUN_80040cd8(*piVar6,0xbc,piVar6[3],piVar6 + 6);
                }
                else {
                  piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0xbc);
                }
              }
              else {
                piVar6 = (int *)FUN_80040db8(*piVar6,0xbc,piVar6[3],piVar6 + 6);
              }
              if (piVar6 != (int *)0x0) {
                FUN_800f1ee0(piVar6);
              }
            }
          }
          else {
            piVar6 = (int *)FUN_80083e38();
            if (piVar6[4] == 0) {
              if (piVar6[8] == 0) {
                piVar6 = (int *)FUN_80040cd8(*piVar6,0x144,piVar6[3],piVar6 + 6);
              }
              else {
                piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x144);
              }
            }
            else {
              piVar6 = (int *)FUN_80040db8(*piVar6,0x144,piVar6[3],piVar6 + 6);
            }
            if (piVar6 != (int *)0x0) {
              FUN_80118474(piVar6);
            }
          }
        }
        else {
          piVar6 = (int *)FUN_80083e38();
          if (piVar6[4] == 0) {
            if (piVar6[8] == 0) {
              piVar6 = (int *)FUN_80040cd8(*piVar6,0x14c,piVar6[3],piVar6 + 6);
            }
            else {
              piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x14c);
            }
          }
          else {
            piVar6 = (int *)FUN_80040db8(*piVar6,0x14c,piVar6[3],piVar6 + 6);
          }
          if (piVar6 != (int *)0x0) {
            FUN_800d14e8(piVar6);
          }
        }
      }
      else if ((uVar5 & 0x400) == 0) {
        piVar6 = (int *)FUN_80083e38();
        if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            piVar6 = (int *)FUN_80040cd8(*piVar6,0x144,piVar6[3],piVar6 + 6);
          }
          else {
            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x144);
          }
        }
        else {
          piVar6 = (int *)FUN_80040db8(*piVar6,0x144,piVar6[3],piVar6 + 6);
        }
        if (piVar6 != (int *)0x0) {
          FUN_800c9dcc(piVar6);
        }
      }
      else {
        piVar6 = (int *)FUN_80083e38();
        if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            piVar6 = (int *)FUN_80040cd8(*piVar6,0x150,piVar6[3],piVar6 + 6);
          }
          else {
            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x150);
          }
        }
        else {
          piVar6 = (int *)FUN_80040db8(*piVar6,0x150,piVar6[3],piVar6 + 6);
        }
        if (piVar6 != (int *)0x0) {
          FUN_801739d8(piVar6);
        }
      }
      (**(code **)(*piVar6 + 0x48))(piVar6);
      iVar7 = FUN_800871ec((int)piVar3,*(int *)(iVar15 + iVar12));
      uVar8 = FUN_8008721c((int)piVar3,*(int *)(iVar15 + iVar12));
      iVar9 = iVar15 + iVar12;
      (**(code **)(*piVar6 + 0x20))
                ((double)*(float *)(iVar9 + 4),(double)*(float *)(iVar9 + 8),
                 (double)*(float *)(iVar9 + 0xc),piVar6);
      iVar9 = *(int *)(iVar15 + iVar12 + 0x14);
      piVar6[7] = iVar9;
      piVar6[8] = iVar9;
      piVar6[9] = iVar9;
      fVar1 = *(float *)(iVar15 + iVar12 + 0x10);
      piVar6[4] = (int)(float)dVar20;
      dVar17 = (double)(float)((double)(float)(dVar18 * (double)fVar1) / dVar19);
      if (dVar17 <= dVar18) {
        if (dVar17 <= dVar21) {
          dVar17 = (double)(float)(dVar22 + dVar17);
        }
      }
      else {
        dVar17 = (double)(float)(dVar17 - dVar22);
      }
      piVar6[5] = (int)(float)dVar17;
      piVar6[6] = (int)(float)dVar20;
      piVar6[0x22] = *(int *)(iVar15 + iVar12);
      piVar6[0x24] = *(int *)(iVar15 + iVar12 + 0x18);
      FUN_8008722c(piVar3,(int)piVar6,iVar7,uVar8);
      piVar6[0x20] = piVar6[0x20] | 0x40000000;
      piVar6[0x26] = *(int *)(iVar15 + iVar12 + 0x1c);
      piVar6[0x21] = *(int *)(iVar15 + iVar12 + 0x20);
      FUN_8007b03c(piVar3 + 2,piVar6);
      (**(code **)(*piVar6 + 0x4c))(piVar6,1);
      if ((*(uint *)(iVar15 + iVar12 + 0x18) & 0x8070c27f) != 0) {
        piVar6[0x20] = piVar6[0x20] & 0xf7ffffff;
        (**(code **)(*piVar6 + 100))(piVar6);
        if ((*(uint *)(iVar15 + iVar12 + 0x18) & 7) == 0) {
          (**(code **)(*piVar6 + 0x58))(piVar6,1);
          uVar5 = *(uint *)(iVar15 + iVar12 + 0x18);
          if ((uVar5 & 0x4000) == 0) {
            if (((uVar5 & 0x8000) != 0) &&
               (uVar5 = piVar6[0x20], (int)(uVar5 << 2 | uVar5 >> 0x1e) < 0)) {
              piVar6[0x20] = uVar5 | 0x8000000;
            }
          }
          else {
            *(undefined2 *)(piVar6[0x1c] + 0x30) = 0;
          }
        }
      }
      if ((*(uint *)(iVar15 + iVar12 + 0x18) & 0x200000) != 0) {
        iVar7 = 0;
        iVar9 = 0;
        piVar6[0x20] = piVar6[0x20] & 0xf7ffffff;
        iVar16 = 4;
        do {
          bVar2 = false;
          if (*(int *)((int)&DAT_80492bc0 + iVar9) == -1) {
            bVar2 = true;
            *(int *)((int)&DAT_80492bc0 + iVar9) = piVar6[0x21];
          }
          else if (*(int *)((int)&DAT_80492bc0 + iVar9) == piVar6[0x21]) {
            bVar2 = true;
            *(undefined1 *)(piVar6 + 0x4c) = (&DAT_80492bc4)[iVar9];
          }
          if (bVar2) {
            piVar6[0x4d] = iVar7;
            break;
          }
          bVar2 = false;
          if (*(int *)((int)&DAT_80492bc8 + iVar9) == -1) {
            bVar2 = true;
            *(int *)((int)&DAT_80492bc8 + iVar9) = piVar6[0x21];
          }
          else if (*(int *)((int)&DAT_80492bc8 + iVar9) == piVar6[0x21]) {
            bVar2 = true;
            *(undefined1 *)(piVar6 + 0x4c) = (&DAT_80492bcc)[iVar9];
          }
          if (bVar2) {
            piVar6[0x4d] = iVar7 + 1;
            break;
          }
          iVar7 = iVar7 + 2;
          iVar9 = iVar9 + 0x10;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
      if (*piVar3 == 9) {
        if ((((*(int *)(iVar15 + iVar12) < 0x11) || (0x43 < *(int *)(iVar15 + iVar12))) &&
            (iVar9 = *(int *)(iVar15 + iVar12), iVar9 != 0x6c)) &&
           ((iVar9 < 0x70 || (0x72 < iVar9)))) {
          (**(code **)(*piVar6 + 0x4c))(piVar6,1);
        }
        else {
          (**(code **)(*piVar6 + 0x4c))(piVar6,0);
        }
      }
      iVar13 = iVar13 + 1;
      iVar12 = iVar12 + 0x24;
    }
  }
  puVar11 = (undefined4 *)piVar3[2];
LAB_8008688c:
  do {
    do {
      if (puVar11 == (undefined4 *)0x0) {
        FUN_80255a38();
        return;
      }
      puVar10 = (undefined4 *)*puVar11;
      iVar12 = puVar11[2];
      puVar11 = puVar10;
    } while (*(int *)(iVar12 + 0x98) == -1);
    puVar10 = (undefined4 *)piVar3[2];
    do {
      if (puVar10 == (undefined4 *)0x0) goto LAB_8008688c;
      piVar6 = puVar10 + 2;
      puVar10 = (undefined4 *)*puVar10;
    } while (*(int *)(*piVar6 + 0x84) != *(int *)(iVar12 + 0x98));
    *(int *)(iVar12 + 0x94) = *piVar6;
  } while( true );
}
