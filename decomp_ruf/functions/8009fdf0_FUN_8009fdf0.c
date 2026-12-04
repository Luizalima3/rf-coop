// ===== 8009fdf0 FUN_8009fdf0 =====

undefined4 FUN_8009fdf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar3;
  undefined4 uVar2;
  byte *local_18 [5];
  
  local_18[0] = (byte *)*param_3;
  bVar1 = *local_18[0];
  if ((bVar1 & 0x7f) < 10) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(bVar1 & 0x7f) {
    case 0:
      local_18[0] = local_18[0] + 1;
      uVar2 = 1;
      break;
    case 1:
      local_18[0] = local_18[0] + 1;
      uVar2 = 0;
      break;
    case 2:
      uVar2 = FUN_8009ffa4((int)param_1,param_2,(int *)local_18);
      break;
    case 3:
      uVar2 = FUN_800a0008((int)param_1,(int)param_2,(int *)local_18);
      break;
    case 4:
      cVar3 = FUN_8009ffa4((int)param_1,param_2,(int *)local_18);
      if (cVar3 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 5:
      cVar3 = FUN_800a0008((int)param_1,(int)param_2,(int *)local_18);
      if (cVar3 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 6:
      uVar2 = FUN_800a0068(param_1,param_2,(int *)local_18);
      break;
    case 7:
      uVar2 = FUN_800a00cc(param_1,(int)param_2,(int *)local_18);
      break;
    case 8:
      cVar3 = FUN_800a0068(param_1,param_2,(int *)local_18);
      if (cVar3 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      break;
    case 9:
      cVar3 = FUN_800a00cc(param_1,(int)param_2,(int *)local_18);
      if (cVar3 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    bVar1 = bVar1 & 0x70;
    if (bVar1 == 0x30) {
      uVar2 = FUN_800a02d8(param_1,param_2,local_18);
    }
    else {
      if (bVar1 < 0x30) {
        if (bVar1 == 0x20) {
          uVar2 = FUN_800a0284(param_1,param_2,local_18);
          if ((char)uVar2 == '\0') {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
          goto LAB_8009ff88;
        }
        if ((bVar1 < 0x20) && (bVar1 == 0x10)) {
          uVar2 = FUN_800a0284(param_1,param_2,local_18);
          goto LAB_8009ff88;
        }
      }
      else if (bVar1 == 0x40) {
        uVar2 = FUN_800a0350(param_1,param_2,local_18);
        goto LAB_8009ff88;
      }
      local_18[0] = local_18[0] + 1;
      uVar2 = 0;
    }
  }
LAB_8009ff88:
  *param_3 = local_18[0];
  return uVar2;
}
