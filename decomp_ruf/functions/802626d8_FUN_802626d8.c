// ===== 802626d8 FUN_802626d8 =====

undefined8 FUN_802626d8(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_18;
  uint local_10;
  
  local_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  local_10 = (uint)((ulonglong)param_2 >> 0x20);
  local_18 = CONCAT44(local_18._0_4_ & 0x7fffffff | local_10 & 0x80000000,(int)param_1);
  return local_18;
}
