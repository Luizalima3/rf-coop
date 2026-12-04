// ===== 800bf6a0 FUN_800bf6a0 =====

void FUN_800bf6a0(int *param_1)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  
  dVar7 = FUN_80234440((float *)(param_1 + 0x97));
  fVar3 = FLOAT_80572e8c;
  param_1[0x9d] = (int)(float)dVar7;
  bVar1 = fVar3 <= (float)dVar7;
  puVar4 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar4 == (undefined *)0x0) {
    iVar5 = 3;
  }
  else {
    iVar5 = *(int *)(puVar4 + 4);
  }
  if (param_1[0x292] == 0) {
    if (iVar5 == 2) {
      iVar5 = param_1[0x170];
      if (iVar5 == 0x2e8) {
        uVar6 = 0xd;
        if (bVar1) {
          uVar6 = 0x11;
        }
        (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
      }
      else {
        bVar2 = false;
        if ((0x20d < iVar5) && (iVar5 < 0x224)) {
          bVar2 = true;
        }
        if (bVar2) {
          uVar6 = 0xe;
          if (bVar1) {
            uVar6 = 0x12;
          }
          (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
        }
        else {
          bVar2 = false;
          if ((0x239 < iVar5) && (iVar5 < 0x250)) {
            bVar2 = true;
          }
          if (!bVar2) {
            bVar2 = false;
            if ((0x24f < iVar5) && (iVar5 < 0x266)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar2 = false;
              if ((0x223 < iVar5) && (iVar5 < 0x23a)) {
                bVar2 = true;
              }
              if (!bVar2) {
                bVar2 = false;
                if ((0x27a < iVar5) && (iVar5 < 0x280)) {
                  bVar2 = true;
                }
                if (!bVar2) {
                  bVar2 = false;
                  if ((0x27f < iVar5) && (iVar5 < 0x285)) {
                    bVar2 = true;
                  }
                  if (!bVar2) {
                    uVar6 = 0xd;
                    if (bVar1) {
                      uVar6 = 0x11;
                    }
                    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
                    return;
                  }
                }
              }
              uVar6 = 0x10;
              if (bVar1) {
                uVar6 = 0x14;
              }
              (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
              return;
            }
          }
          uVar6 = 0xf;
          if (bVar1) {
            uVar6 = 0x13;
          }
          (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
        }
      }
    }
    else {
      uVar6 = 0xb;
      if (bVar1) {
        uVar6 = 0xc;
      }
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
    }
  }
  else {
    uVar6 = 0x21;
    if (bVar1) {
      uVar6 = 0x22;
    }
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,uVar6,1,0);
  }
  return;
}
