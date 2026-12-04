// ===== 8017eaf4 FUN_8017eaf4 =====

void FUN_8017eaf4(int *param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((int)(param_1[0x2b] << 1 | (uint)param_1[0x2b] >> 0x1f) < 0) {
    iVar3 = param_1[0x1e];
    if (iVar3 != 0) {
      if ((DAT_8057118c & 0x20) == 0) {
        *(undefined4 *)(iVar3 + 0x34) = 1;
        return;
      }
      *(undefined4 *)(iVar3 + 0x34) = 0;
    }
    switch(param_1[0x20]) {
    case 0:
      FUN_8017f274(param_1);
      break;
    case 1:
    case 3:
    case 7:
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_1c = (float)param_1[0x27];
      local_18 = (float)param_1[0x28];
      local_14 = (float)param_1[0x29];
      FUN_802343a4(&local_1c,pfVar2,&local_1c);
      dVar4 = FUN_80234428(&local_1c);
      if ((double)FLOAT_80575084 < dVar4) {
        bVar1 = false;
        if (((FLOAT_80575048 == local_1c) && (FLOAT_80575048 == local_18)) &&
           (FLOAT_80575048 == local_14)) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(&local_1c,&local_1c);
        }
        FUN_802343c8((double)(float)param_1[0x2a],&local_1c,&local_1c);
        pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
        local_28 = *pfVar2;
        local_24 = pfVar2[1];
        local_20 = pfVar2[2];
        FUN_80234380(&local_28,&local_1c,&local_28);
        (**(code **)(*param_1 + 0x1c))(param_1,&local_28);
      }
      else {
        FUN_8017fde4(param_1[0x20],1);
        param_1[0x20] = 0;
        FUN_8017fdc8(0,1);
      }
      break;
    case 2:
      FUN_8017ef7c(param_1);
      break;
    case 4:
      FUN_8017f7d8(param_1);
      break;
    case 5:
      FUN_8017edb8(param_1);
      break;
    case 6:
      FUN_8017ecdc(param_1);
    }
  }
  return;
}
