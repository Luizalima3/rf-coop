// ===== 801ec6bc FUN_801ec6bc =====

void FUN_801ec6bc(int *param_1,int *param_2)

{
  float local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  float local_14 [3];
  
  if ((*(byte *)(*param_2 + 0xbb) & 1) != 0) {
    FUN_80100ddc(local_14,param_2,param_1[0x15],param_1[0x16]);
    local_28 = local_14[0];
    FUN_80100ddc(auStack_20,param_2,param_1[0x15],param_1[0x16]);
    local_24 = local_1c;
    param_1[0x17] = (int)param_2;
    *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(*param_2 + 0xb9);
    FUN_801ec448(param_1,&local_28);
  }
  return;
}
