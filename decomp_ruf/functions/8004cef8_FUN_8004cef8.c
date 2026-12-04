// ===== 8004cef8 FUN_8004cef8 =====

void FUN_8004cef8(int param_1)

{
  FUN_802342e8((double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0xf2)) -
                              DOUBLE_80572208),
               (double)(float)((double)CONCAT44(0x43300000,
                                                (uint)*(ushort *)(param_1 + 0xf2) +
                                                (uint)*(ushort *)(param_1 + 0xf6) ^ 0x80000000) -
                              DOUBLE_80572200),
               (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0xf0)) -
                              DOUBLE_80572208),
               (double)(float)((double)CONCAT44(0x43300000,
                                                (uint)*(ushort *)(param_1 + 0xf0) +
                                                (uint)*(ushort *)(param_1 + 0xf4) ^ 0x80000000) -
                              DOUBLE_80572200),(double)*(float *)(param_1 + 0xe0),
               (double)*(float *)(param_1 + 0xe4),(float *)(param_1 + 0x58));
  return;
}
