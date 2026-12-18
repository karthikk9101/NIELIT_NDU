module round_robin_arbiter (
    input wire clk,
    input wire rst,
    input wire [2:0] req,
    output reg [2:0] grant
);

    reg [1:0] priority;

    always @(*) begin
        grant = 3'b000;

        case(priority)

            // Priority: R0 -> R1 -> R2
            2'b00: begin
                if(req[0])
                    grant = 3'b001;
                else if(req[1])
                    grant = 3'b010;
                else if(req[2])
                    grant = 3'b100;
            end

            // Priority: R1 -> R2 -> R0
            2'b01: begin
                if(req[1])
                    grant = 3'b010;
                else if(req[2])
                    grant = 3'b100;
                else if(req[0])
                    grant = 3'b001;
            end

            // Priority: R2 -> R0 -> R1
            2'b10: begin
                if(req[2])
                    grant = 3'b100;
                else if(req[0])
                    grant = 3'b001;
                else if(req[1])
                    grant = 3'b010;
            end

            default: grant = 3'b000;

        endcase
    end

    always @(posedge clk or posedge rst) begin
        if(rst)
            priority <= 2'b00;

        else begin
            if(grant[0])
                priority <= 2'b01;

            else if(grant[1])
                priority <= 2'b10;

            else if(grant[2])
                priority <= 2'b00;
        end
    end

endmodule