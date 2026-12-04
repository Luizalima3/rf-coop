// ===== 8006c910 FUN_8006c910 =====

void FUN_8006c910(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_2 < 6) {
    local_14 = FLOAT_805725d8;
    local_18 = FLOAT_805725d8;
    local_1c = FLOAT_805725d8;
    FUN_8019fbdc(param_1,&local_1c);
    if (param_1[param_2 + 0x573] == 0) {
      iVar1 = -1;
      if (param_2 == 3) {
        iVar1 = 0xf3;
      }
      else if ((int)param_2 < 3) {
        if (param_2 == 1) {
          iVar1 = 0x25;
        }
        else if (((int)param_2 < 1) && (-1 < (int)param_2)) {
          iVar1 = 0x2f;
        }
      }
      else if (param_2 == 5) {
        iVar1 = 0x31;
      }
      else if ((int)param_2 < 5) {
        iVar1 = 0x30;
      }
      if (iVar1 != -1) {
        piVar2 = FUN_800d7768(iVar1,&local_1c,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_1[param_2 + 0x573] = (int)piVar2;
      }
    }
    else {
      local_28 = local_1c;
      local_24 = local_18;
      local_20 = local_14;
      FUN_8015811c((int *)param_1[param_2 + 0x573],&local_28);
    }
  }
  return;
}
